/*
 * XREFs of ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV?$shared_ptr@VCHttpRequest@@@std@@KPEBG@Z @ 0x180089088
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 */

int __fastcall Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse(__int64 *a1, int a2, const WCHAR *a3)
{
  __int64 v3; // rax
  __int64 *v4; // r10
  __int64 v5; // rdx
  int v6; // eax
  LPCSTR v7; // r11
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v11; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-9h] BYREF
  int *v14; // [rsp+70h] [rbp+7h]
  int v15; // [rsp+78h] [rbp+Fh]
  int v16; // [rsp+7Ch] [rbp+13h]
  _BYTE v17[16]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp+27h] BYREF
  int *v19; // [rsp+A0h] [rbp+37h]
  int v20; // [rsp+A8h] [rbp+3Fh]
  int v21; // [rsp+ACh] [rbp+43h]
  int v22; // [rsp+D8h] [rbp+6Fh] BYREF

  v22 = a2;
  v3 = *a1;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 )
  {
    LODWORD(v3) = qword_1801CD868 & 0x10000;
    if ( (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a3);
      v5 = *v4;
      v6 = *(_DWORD *)(*v4 + 868);
      v16 = 0;
      v11 = v6;
      v14 = &v11;
      v15 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *(LPCWSTR *)(v5 + 920));
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, v7);
      v21 = 0;
      v19 = &v22;
      v20 = 4;
      LODWORD(v3) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18016A82C,
                      v8,
                      v9,
                      7u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
