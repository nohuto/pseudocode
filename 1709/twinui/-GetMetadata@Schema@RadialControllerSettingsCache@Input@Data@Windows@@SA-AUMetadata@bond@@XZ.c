/*
 * XREFs of ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180087644
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x180005D80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18003D734 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18003E21C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18003E310 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18003E3E4 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003E7B8 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x18003EED4 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$convert@V?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@assign_detail@boost@@AEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@PEBV34@Udefault_type_tag@12@@Z @ 0x180087F48 (--$convert@V-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$b.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18008802C (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
bond::Metadata *__fastcall Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata(
        bond::Metadata *result)
{
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > *v1; // rbx
  const std::map<std::string,std::string> *v2; // r8
  boost::assign_detail::default_type_tag v3; // r9
  std::map<std::string,std::string> attributes; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C8h]
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > resulta; // [rsp+48h] [rbp-C0h] BYREF
  std::pair<std::string,std::string > v8; // [rsp+70h] [rbp-98h] BYREF
  std::pair<std::string,std::string > v9; // [rsp+B0h] [rbp-58h] BYREF
  std::pair<std::string,std::string > v10; // [rsp+F0h] [rbp-18h] BYREF
  std::string k; // [rsp+130h] [rbp+28h] BYREF
  std::string t; // [rsp+150h] [rbp+48h] BYREF

  v6 = -2LL;
  std::string::string(&t, "Local");
  std::string::string(&k, "CloudData.Scope");
  v1 = boost::assign::map_list_of<std::string,std::string>(&resulta, &k, &t);
  std::string::string(&v8.first, "CloudData.UploadPolicy");
  std::string::string(&v8.second, "Opportunistic");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v1, &v8);
  std::string::string(&v9.first, "CloudData.ConflictPolicy");
  std::string::string(&v9.second, "LastWriterWins");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v1, &v9);
  std::string::string(&v10.first, "Description");
  std::string::string(&v10.second, "Root object for local data that can not roam.");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v1, &v10);
  boost::assign_detail::converter<boost::assign_detail::generic_list<std::pair<std::string,std::string>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>::convert<std::map<std::string,std::string>>(
    v1,
    &attributes,
    v2,
    v3);
  bond::reflection::MetadataInit(
    &Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    "RadialControllerSettingsCache",
    "Windows.Data.Input.RadialControllerSettingsCache",
    &attributes);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(&attributes);
  operator delete(attributes._Myhead);
  std::deque<std::pair<std::string,std::string>>::_Tidy(&resulta.values_);
  operator delete(resulta.values_._Myproxy);
  resulta.values_._Myproxy = 0LL;
  std::string::_Tidy(&k, 1, 0LL);
  std::string::_Tidy(&t, 1, 0LL);
  return &Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata;
}
