/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DF30
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x180005CC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002A6C8 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ @ 0x18002A7F0 (--$-BV-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_s.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002AB88 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18002B0D8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18002B690 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bond::Metadata *__fastcall Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata(
        bond::Metadata *result)
{
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > *v1; // rax
  std::map<std::string,std::string> attributes; // [rsp+28h] [rbp-31h] BYREF
  __int64 v4; // [rsp+38h] [rbp-21h]
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > resulta; // [rsp+40h] [rbp-19h] BYREF
  std::string k; // [rsp+68h] [rbp+Fh] BYREF
  std::string t; // [rsp+88h] [rbp+2Fh] BYREF

  v4 = -2LL;
  std::string::string(&t, "Triggers, either default/none, left only, right only, click only or a combination.");
  std::string::string(&k, "Description");
  v1 = boost::assign::map_list_of<std::string,std::string>(&resulta, &k, &t);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v1,
    &attributes);
  bond::reflection::MetadataInit(
    (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    "RadialControllerActionTriggers",
    "Windows.Data.Input.RadialControllerActionTriggers",
    &attributes);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(&attributes);
  operator delete(attributes._Myhead);
  std::deque<std::pair<std::string,std::string>>::_Tidy(&resulta.values_);
  operator delete(resulta.values_._Myproxy);
  resulta.values_._Myproxy = 0LL;
  std::string::_Tidy(&k, 1, 0LL);
  std::string::_Tidy(&t, 1, 0LL);
  return &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
}
