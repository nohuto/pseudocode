/*
 * XREFs of ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153DB0
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$11 @ 0x180090D94 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$11.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015399C (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$7 @ 0x18015997C (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$7.c)
 *     ??1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180159A8C (--1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::_CAgentETWConsumer_::_1_::dtor$6 @ 0x180159CAB (_Microsoft--Diagnostics--CAgentETWConsumer--_CAgentETWConsumer_--_1_--dtor$6.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x180153D20 (--1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18016ADD8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@D_ea_18016ADD8.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18016AEA8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall Microsoft::Diagnostics::CTdhFacade::~CTdhFacade(Microsoft::Diagnostics::CTdhFacade *this)
{
  char **v1; // rbx
  HMODULE v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 152);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)this + 19,
    &v4,
    **((_QWORD ***)this + 19),
    *((_QWORD **)this + 19));
  std::_Deallocate(*v1, 1uLL, 0x30uLL);
  Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler((char **)this + 17);
  v3 = (HMODULE)*((_QWORD *)this + 9);
  if ( v3 )
    FreeLibrary(v3);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::erase(
    (char *)this + 24,
    &v4,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  std::_Deallocate(*((char **)this + 3), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::erase(
    (char *)this + 8,
    &v4,
    **((_QWORD **)this + 1),
    *((_QWORD *)this + 1));
  std::_Deallocate(*((char **)this + 1), 1uLL, 0x40uLL);
}
