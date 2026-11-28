/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x180061638
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, unsigned __int16 *a2, int a3)
{
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // r10d
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  UINT32 cData; // r10d
  unsigned __int16 *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // r10d
  const WCHAR *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  UINT32 v20; // r10d
  int v21; // eax
  _Mtx_t v22; // [rsp+38h] [rbp-29h] BYREF
  char v23; // [rsp+40h] [rbp-21h]
  __int64 v24; // [rsp+48h] [rbp-19h]
  _BYTE v25[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v26; // [rsp+78h] [rbp+17h]
  int v27; // [rsp+80h] [rbp+1Fh]
  int v28; // [rsp+84h] [rbp+23h]
  _BYTE v29[16]; // [rsp+88h] [rbp+27h] BYREF

  v24 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)a1);
  if ( a3 < 0 )
  {
    v6 = *((_QWORD *)a2 + 2);
    if ( v6 )
    {
      v13 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v13 = *(unsigned __int16 **)a2;
      v14 = a1 + 784;
      if ( *(_QWORD *)(a1 + 808) >= 8uLL )
        v14 = *(_QWORD *)(a1 + 784);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v14, *(_QWORD *)(a1 + 800), v13, v6) )
      {
        if ( ++*(_DWORD *)(a1 + 816) >= 3u )
        {
          *(_DWORD *)(a1 + 820) = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
            {
              v26 = v15;
              v27 = v16;
              v28 = 0;
              v17 = (const WCHAR *)std::wstring::c_str(a2);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v17);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF360, v18, v19, v20, (EVENT_DATA_DESCRIPTOR *)v25);
            }
          }
        }
      }
    }
    else if ( ++*(_DWORD *)(a1 + 820) >= 3u )
    {
      *(_DWORD *)(a1 + 816) = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
        {
          v26 = v7;
          v27 = v8;
          v28 = 0;
          v9 = (const WCHAR *)std::wstring::c_str(a2);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v9);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF3C6, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)v25);
        }
      }
    }
  }
  else if ( *((_QWORD *)a2 + 2) )
  {
    *(_DWORD *)(a1 + 816) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 820) = 0;
  }
  if ( v23 )
  {
    v21 = _Mtx_unlock(v22);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
}
