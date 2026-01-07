#ifndef MISC_H
#define MISC_H

#include <string>
#include <vector>

namespace misc {

    class client {
        public:
            int connection();
            int user_auth(std::string username, std::string password);
            std::vector<std::string> get_keys();
        protected:
            class user {
                public:
                    std::string change_username(std::string new_username, int change_username_check);
                    std::string change_password(std::string new_password, int change_password_check);
                    std::string change_email(std::string new_email, int change_email_check);

                    int show_email();
                    int show_name();
                    std::vector<std::string> add_friend(std::string friend_username);
                    std::vector<std::string> remove_friend(std::string friend_username);
                    int check_friends();
                    int show_age();
                    int change_age(int new_age);
                    int show_bi();
                    int change_bi(std::string new_bi);
                    int show_status();
                    int change_status(int new_status);
                    std::string username;
                    std::string id;

                protected:
                    std::string email;
                    std::string name;
                    std::vector<std::string> friends;
                    int age;
                    int bi;
                    int status;
                private:
                    std::string password;
            };
            class data {
                public:
                    int show_profile(std::vector<int> access_profile_info);
                    int change_profile_info_level_access(std::vector<int> new_access_profile_info);
                    int add_game_played(std::string game_name, int games_played);
                    int change_description(std::string new_description);
                    int check_server_location();
                    int check_server_error();
                    std::vector<std::string> games_played;
                    std::string alt_profile_picture;
                    std::string description;
                protected:
                    int check_ip_address();
                    int change_ip_address(int new_ip_address);
                    int change_username_check;
                    int change_email_check;
                    int change_password_check;
                    std::string server_location;
                    int server_error_code;
                    std::vector<std::string> server_logs;
                    std::string ban_level;
                    std::string time_out;
                    std::vector<int> access_profile_info;
                private:
                    int show_data();
                    int ip_address;
            };
        private:
            std::vector<std::string> keys;
            std::string token;
            std::string server_connection;
    };

    class World {
        public:
            std::vector<std::string> get_worlds();
            std::vector<std::string> get_world_info(std::string world_name);
        protected:
            class game {
                public:
                    std::string game_title;
                protected:
                    std::vector<std::string> scripts;
                    std::vector<std::vector<std::vector<class objects {
                        public:
                            int color;
                            int size;
                            float x, y, z;
                            std::vector<int> position;
                            std::string type;
                            std::string material;
                            int interactable;
                        
                        }
                    >>> game_data;
                private:
            }
        private:

    };

    namespace utils {

    }

}


#endif // MISC_H