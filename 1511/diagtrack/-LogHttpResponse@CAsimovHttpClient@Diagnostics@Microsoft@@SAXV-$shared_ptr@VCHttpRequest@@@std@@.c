/*
 * XREFs of ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCHttpRequest@@@std@@K@Z @ 0x1800D69EC
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v4; // r11d
  int v5; // eax
  LPCSTR v6; // r10
  int v7; // r11d
  std::_Ref_count_base *v8; // rcx
  int v9; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v11; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  _BYTE v14[16]; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v16; // [rsp+90h] [rbp+37h]
  int v17; // [rsp+98h] [rbp+3Fh]
  int v18; // [rsp+9Ch] [rbp+43h]
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF

  v19 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v5 = *(_DWORD *)(v3 + 864);
    v13 = 0;
    v9 = v5;
    v11 = &v9;
    v12 = v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *(LPCWSTR *)(v3 + 912));
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v6);
    v18 = 0;
    v16 = &v19;
    v17 = v7;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BA4D, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8, a2);
}
