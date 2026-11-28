/*
 * XREFs of ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x180083640
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180004BB0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x180005330 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x180005450 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x180084360 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180085220 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800852F4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180085A08 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [15]>(
        __int64 a1)
{
  size_t v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  _BYTE v6[16]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  _BYTE v9[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  v8 = 15LL;
  v7 = 0LL;
  v6[0] = 0;
  std::string::assign(v6, "CloudData.ConflictPolicy");
  v11 = 15LL;
  v10 = 0LL;
  v9[0] = 0;
  v2 = std::char_traits<char>::length("LastWriterWins");
  std::string::assign(v9, "LastWriterWins", v2);
  std::deque<std::pair<std::string,std::string>>::push_back(a1, v6);
  LOBYTE(v3) = 1;
  std::string::_Tidy(v9, v3, 0LL);
  LOBYTE(v4) = 1;
  std::string::_Tidy(v6, v4, 0LL);
  return a1;
}
