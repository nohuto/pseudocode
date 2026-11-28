/*
 * XREFs of ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015399C
 * Callers:
 *     ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801541E0 (--_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@0@Z @ 0x1800E686C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ??1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153C0C (--1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153DB0 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x1801566A4 (-erase@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(Microsoft::Diagnostics::CETWConsumer *this)
{
  void *v2; // rbx
  void *v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rsi
  std::_Ref_count_base *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  TRACEHANDLE v11; // rcx
  char *v12; // rcx
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::CETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwSessionController'};
  if ( !*((_BYTE *)this + 72) )
  {
    EventUnregister(qword_18024A170);
    qword_18024A170 = 0LL;
    dword_18024A150 = 0;
  }
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
    (__int64 ***)this + 181,
    &v13,
    **((__int64 ***)this + 181),
    *((__int64 **)this + 181));
  std::_Deallocate(*((char **)this + 181), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::erase(
    (char *)this + 1424,
    &v13,
    **((_QWORD **)this + 178),
    *((_QWORD *)this + 178));
  std::_Deallocate(*((char **)this + 178), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 1336));
  std::wstring::_Tidy_deallocate_only((__int64)this + 1304);
  std::wstring::_Tidy_deallocate_only((__int64)this + 1272);
  v2 = (void *)*((_QWORD *)this + 158);
  if ( v2 )
  {
    Microsoft::Diagnostics::CEventRateMonitor::~CEventRateMonitor(*((Microsoft::Diagnostics::CEventRateMonitor **)this
                                                                  + 158));
    operator delete(v2);
  }
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 936));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 616));
  Microsoft::Diagnostics::CTdhFacade::~CTdhFacade((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 448));
  v6 = *((_QWORD *)this + 52);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 53);
    while ( v6 != v7 )
    {
      v8 = *(std::_Ref_count_base **)(v6 + 8);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v6 += 16LL;
    }
    std::_Deallocate(*((char **)this + 52), (__int64)(*((_QWORD *)this + 54) - *((_QWORD *)this + 52)) >> 4, 0x10uLL);
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
  }
  v9 = (wil::details *)*((_QWORD *)this + 51);
  if ( v9 )
    wil::details::CloseHandle(v9, v3);
  v10 = (wil::details *)*((_QWORD *)this + 50);
  if ( v10 )
    wil::details::CloseHandle(v10, v3);
  v11 = *((_QWORD *)this + 48);
  if ( v11 != -1LL )
    CloseTrace(v11);
  v12 = (char *)*((_QWORD *)this + 44);
  if ( v12 )
  {
    std::_Deallocate(v12, (*((_QWORD *)this + 46) - (_QWORD)v12) / 20LL, 0x14uLL);
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CETWConsumer *)((char *)this + 80),
    (__int64)v3,
    v4,
    v5);
  std::wstring::_Tidy_deallocate_only((__int64)this + 24);
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwSessionController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
