/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180181B7C
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180181EA0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800B5028 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012927C (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, __int64 *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // r10
  const GUID *v17; // r8
  const GUID *v18; // r9
  const GUID *v19; // r10
  const GUID *v20; // r8
  const GUID *v21; // r9
  const WCHAR *v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  const GUID *v27; // [rsp+60h] [rbp+17h] BYREF
  int v28; // [rsp+68h] [rbp+1Fh]
  int v29; // [rsp+6Ch] [rbp+23h]
  __int64 v30; // [rsp+70h] [rbp+27h]
  int v31; // [rsp+78h] [rbp+2Fh]
  int v32; // [rsp+7Ch] [rbp+33h]

  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a3);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC260, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 1;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = *(_QWORD *)(a2 + 24);
  if ( !v9 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC146, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 1;
  }
  if ( *(_DWORD *)(a2 + 20) == -2147221164 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC0ED, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else if ( *(int *)(a2 + 20) >= 0 )
  {
    if ( *(_DWORD *)(a2 + 16)
      && *(_DWORD *)(a2 + 16) != 3
      && *(_QWORD *)&SystemTimeAsFileTime >= v9
                                           + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EBF59, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      return 1;
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v22 = *(const WCHAR **)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) >= 8uLL )
        v22 = *(const WCHAR **)v22;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v27, v22);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EBFAB, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a3, (__int64 *)a2);
  }
  else
  {
    if ( *(unsigned __int64 *)&SystemTimeAsFileTime >= v9
                                                     + Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[*(unsigned __int8 *)(a2 + 32)] )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      {
        v29 = 0;
        v27 = v19;
        v28 = 1;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC180, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 1;
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v29 = 0;
      v32 = 0;
      v28 = 4;
      v27 = v15;
      v30 = v16;
      v31 = 1;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC1E0, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0;
}
