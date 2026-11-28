/*
 * XREFs of ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007015C
 * Callers:
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D560 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$4 @ 0x180097330 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$4.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180070844 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@Z @ 0x180070DFC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@.c)
 */

void __fastcall Microsoft::Diagnostics::CTdhFacade::~CTdhFacade(Microsoft::Diagnostics::CTdhFacade *this)
{
  void **v1; // rbx
  char *v3; // rdi
  __int64 *v4; // rbx
  void *v5; // rcx
  HMODULE v6; // rcx
  __int64 *v7; // rax
  __int64 *i; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 144);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (char *)this + 144,
    &v9,
    **((_QWORD **)this + 18),
    *((_QWORD *)this + 18));
  operator delete(*v1);
  v3 = (char *)this + 128;
  v4 = (__int64 *)**((_QWORD **)this + 16);
  while ( v4 != *(__int64 **)v3 )
  {
    operator delete[]((void *)v4[10]);
    if ( !*((_BYTE *)v4 + 25) )
    {
      v7 = (__int64 *)v4[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Erase(
    (char *)this + 128,
    *(_QWORD *)(*(_QWORD *)v3 + 8LL));
  *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *(_QWORD *)v3;
  **(_QWORD **)v3 = *(_QWORD *)v3;
  *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)v3;
  v5 = *(void **)v3;
  *((_QWORD *)this + 17) = 0LL;
  operator delete(v5);
  v6 = (HMODULE)*((_QWORD *)this + 8);
  if ( v6 )
    FreeLibrary(v6);
  Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(this);
}
