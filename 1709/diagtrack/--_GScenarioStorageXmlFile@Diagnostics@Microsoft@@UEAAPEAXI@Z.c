/*
 * XREFs of ??_GScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E19D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800E44B0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800E44B0.c)
 */

Microsoft::Diagnostics::ScenarioStorageXmlFile *__fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioStorageXmlFile *this,
        char a2)
{
  char **v2; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char **)((char *)this + 88);
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>>,0>>::erase(
    (char *)this + 88,
    &v6,
    **((_QWORD **)this + 11),
    *((_QWORD *)this + 11));
  std::_Deallocate(*v2, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ScenarioStorageXmlFile *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
