/*
 * XREFs of ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?insert@?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@2@AEBU_GUID@@@Z @ 0x180027E4C (-insert@-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AU-$pair@V-$_Tree_const_i.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ??$make_unique@$$BY0A@U_GUID@@@nstd@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@_K@Z @ 0x1800DE5F0 (--$make_unique@$$BY0A@U_GUID@@@nstd@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1801046A0 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  char *v4; // rsi
  _DWORD *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r14d
  struct _GUID *v9; // rsi
  int v10; // ebx
  unsigned int i; // edx
  __int64 v12; // rdx
  unsigned int j; // ebx
  LPCWSTR *v14; // r8
  const WCHAR *v15; // rdx
  _BYTE v16[8]; // [rsp+30h] [rbp-C8h] BYREF
  struct _GUID *v17; // [rsp+38h] [rbp-C0h] BYREF
  PSRWLOCK v18; // [rsp+40h] [rbp-B8h] BYREF
  char v19; // [rsp+48h] [rbp-B0h]
  __int64 v20; // [rsp+50h] [rbp-A8h]
  LPCWSTR pwsz[3]; // [rsp+58h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-88h]
  char *v23; // [rsp+78h] [rbp-80h]
  int v24; // [rsp+80h] [rbp-78h]
  int v25; // [rsp+84h] [rbp-74h]
  _BYTE pData[32]; // [rsp+90h] [rbp-68h] BYREF
  char *v27; // [rsp+B0h] [rbp-48h] BYREF
  int v28; // [rsp+B8h] [rbp-40h]
  int v29; // [rsp+BCh] [rbp-3Ch]
  struct _GUID **v30; // [rsp+C0h] [rbp-38h]
  int v31; // [rsp+C8h] [rbp-30h]
  int v32; // [rsp+CCh] [rbp-2Ch]

  v20 = -2LL;
  v4 = (char *)a2 + 24;
  if ( *((_QWORD *)a2 + 3) != __PAIR64__(*(unsigned int *)&EventTraceGuid.Data2, 1761466624)
    || *((_DWORD *)a2 + 8) != *(_DWORD *)EventTraceGuid.Data4
    || *((_DWORD *)a2 + 9) != *(_DWORD *)&EventTraceGuid.Data4[4]
    || *((_BYTE *)a2 + 45) != 67 )
  {
    if ( *((_WORD *)a2 + 20) == 0xFFFE
      && *((_WORD *)a2 + 23) == 0xFFFE
      && *((_BYTE *)a2 + 45) == 0xFE
      && *((_BYTE *)a2 + 42) == 1 )
    {
      v16[0] = 0;
      LODWORD(v17) = -2147418113;
      v18 = SRWLock + 7;
      AcquireSRWLockExclusive(SRWLock + 7);
      v19 = 1;
      LODWORD(v17) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                       (int)SRWLock + 128,
                       (_DWORD)a2,
                       *((_QWORD *)a2 + 12),
                       *((unsigned __int16 *)a2 + 43),
                       (__int64)v16,
                       (__int64)&SRWLock[8]);
      if ( v16[0] )
        std::set<_GUID,LessGuid,std::allocator<_GUID>>::insert((__int64)&SRWLock[18], (__int64)pwsz, (__int64)v4);
      utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>((__int64)&v18);
      if ( (int)v17 < 0 && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v27 = v4;
        v28 = 16;
        v29 = 0;
        v30 = &v17;
        v31 = 4;
        v32 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C446, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v16[0] && hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v23 = v4;
          v24 = 16;
          v25 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C407, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pwsz);
        }
      }
    }
    return 0LL;
  }
  v6 = (_DWORD *)*((_QWORD *)a2 + 12);
  v7 = *((unsigned __int16 *)a2 + 43);
  if ( v7 >= 4 )
  {
    v8 = *v6;
    v9 = (struct _GUID *)(v6 + 1);
    v10 = v7 - 4;
    nstd::make_unique<_GUID [0]>(&v17, v8);
    for ( i = 0; i < v8; ++i )
    {
      if ( (unsigned __int64)v10 < 0x10 )
      {
        operator delete[](v17);
        return 2147942487LL;
      }
      v17[i] = *v9++;
      v10 -= 16;
    }
    std::wstring::wstring(pwsz, v9);
    for ( j = 0; j < v8; ++j )
    {
      v14 = pwsz;
      if ( v22 >= 8 )
        v14 = (LPCWSTR *)pwsz[0];
      Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        SRWLock,
        &v17[j],
        (const unsigned __int16 *)v14);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v15 = (const WCHAR *)pwsz;
      if ( v22 >= 8 )
        v15 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v27, v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C496, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    LOBYTE(v12) = 1;
    std::wstring::_Tidy(pwsz, v12, 0LL);
    operator delete[](v17);
    return 0LL;
  }
  return 2147942487LL;
}
