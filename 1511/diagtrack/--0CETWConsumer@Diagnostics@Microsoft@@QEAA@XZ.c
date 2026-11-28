/*
 * XREFs of ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D6F0
 * Callers:
 *     ??$make_shared@VCETWConsumer@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWConsumer@Diagnostics@Microsoft@@@0@XZ @ 0x18006CD90 (--$make_shared@VCETWConsumer@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCETWConsumer@Diagno.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@PEAU32@0@Z @ 0x1800472C4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006A7EC (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mi.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006D9B4 (-CreateOneSettingsConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_strin.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006DAA8 (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=17
Microsoft::Diagnostics::CETWConsumer *__fastcall Microsoft::Diagnostics::CETWConsumer::CETWConsumer(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HANDLE EventW; // rax
  const char *v5; // r9
  __int64 v6; // rcx
  void *Src; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  __int64 v11; // [rsp+90h] [rbp+18h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CETWConsumer::`vftable';
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  *((_QWORD *)this + 3) = -1LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 18, 1);
  *((_BYTE *)this + 76) = 1;
  Microsoft::Diagnostics::CTdhFacade::CTdhFacade((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 80));
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 30) = &UtcJsonEtwReader::`vftable';
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 92) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_QWORD *)this + 53) = 0LL;
  *((_BYTE *)this + 440) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 54) = &UtcJsonEtwReader::`vftable';
  *((_QWORD *)this + 65) = 0LL;
  *((_DWORD *)this + 132) = 0;
  *((_QWORD *)this + 67) = 0LL;
  *((_DWORD *)this + 136) = 0;
  *((_QWORD *)this + 69) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 152) = 0;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 81) = 7LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_WORD *)this + 312) = 0;
  *((_QWORD *)this + 85) = 7LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_WORD *)this + 328) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 688), 0, 0);
  v11 = (__int64)this + 736;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 92) = std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned long>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_DWORD *)this + 198) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Init(
    (__int64)this + 736,
    8LL);
  v11 = (__int64)this + 808;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 101) = std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned long>>>::_Buynode0(
                              v3,
                              0LL,
                              0LL);
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_DWORD *)this + 216) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Init(
    (__int64)this + 808,
    8LL);
  v11 = 345600000LL;
  std::wstring::wstring(&Src, (void **)L"HybridLatencySwapMillis");
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsConfig((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 872));
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x38,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      v5);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 32, (__int64)EventW);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
  *((_QWORD *)this + 91) = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
  *((_QWORD *)this + 100) = v6;
  return this;
}
