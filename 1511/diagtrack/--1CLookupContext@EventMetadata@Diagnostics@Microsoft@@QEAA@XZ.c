/*
 * XREFs of ??1CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800700D4
 * Callers:
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007015C (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$0 @ 0x180097426 (_Microsoft--Diagnostics--CTdhFacade--CTdhFacade_--_1_--dtor$0.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18006FBD4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@M.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x18006FFD0 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(
        Microsoft::Diagnostics::EventMetadata::CLookupContext *this)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  char *v4; // rbx

  v1 = (_QWORD *)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Erase(
    (__int64)this + 24,
    *(void ***)(*((_QWORD *)this + 3) + 8LL));
  *(_QWORD *)(*v1 + 8LL) = *v1;
  *(_QWORD *)*v1 = *v1;
  *(_QWORD *)(*v1 + 16LL) = *v1;
  v3 = (void *)*v1;
  v1[1] = 0LL;
  operator delete(v3);
  v4 = (char *)this + 8;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Erase(
    (__int64)this + 8,
    *(__int64 **)(*((_QWORD *)this + 1) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  *((_QWORD *)this + 2) = 0LL;
  operator delete(*((void **)this + 1));
}
