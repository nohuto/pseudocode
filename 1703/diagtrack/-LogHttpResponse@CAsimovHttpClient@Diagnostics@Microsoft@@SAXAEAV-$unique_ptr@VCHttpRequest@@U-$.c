/*
 * XREFs of ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@KPEBG@Z @ 0x1800D8458
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse(__int64 *a1, int a2)
{
  __int64 v2; // rax
  const WCHAR *v3; // r9
  __int64 *v4; // r10
  __int64 v5; // rdx
  int v6; // eax
  LPCSTR v7; // r11
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v11; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-19h] BYREF
  int *v14; // [rsp+70h] [rbp-9h]
  int v15; // [rsp+78h] [rbp-1h]
  int v16; // [rsp+7Ch] [rbp+3h]
  _BYTE v17[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp+17h] BYREF
  int *v19; // [rsp+A0h] [rbp+27h]
  int v20; // [rsp+A8h] [rbp+2Fh]
  int v21; // [rsp+ACh] [rbp+33h]
  int v22; // [rsp+E8h] [rbp+6Fh] BYREF

  v22 = a2;
  v2 = *a1;
  if ( (unsigned int)hProvider > 4 )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v3);
      v5 = *v4;
      v6 = *(_DWORD *)(*v4 + 884);
      v16 = 0;
      v11 = v6;
      v14 = &v11;
      v15 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *(LPCWSTR *)(v5 + 936));
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, v7);
      v21 = 0;
      v19 = &v22;
      v20 = 4;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1801C85C0,
                     v8,
                     v9,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
