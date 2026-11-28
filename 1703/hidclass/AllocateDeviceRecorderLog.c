/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C002798C
 * Callers:
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     WStrLen @ 0x1C0006580 (WStrLen.c)
 *     RtlStringCchPrintfA @ 0x1C0007298 (RtlStringCchPrintfA.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000F4F0 (TraceLoggingWppRecorderFailed.c)
 */

void __fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  void **v3; // rsi
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  size_t v11; // rdx
  int v12; // eax
  int v13; // edx
  unsigned int v14; // edi
  ULONGLONG v15; // rdx
  void *v16; // rcx
  __int64 v17; // rdx
  ULONGLONG v18; // rdx
  void *v19; // rcx
  ULONGLONG v20; // rdx
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+4Ch] [rbp-34h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  char v25; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+5Ch] [rbp-24h]
  char pszDest[16]; // [rsp+60h] [rbp-20h] BYREF

  v21 = 48LL;
  pszDest[0] = 0;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v26 = 16;
  v23 = 819;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[28] + 2LL * v2);
  v3 = (void **)(a1 + 78);
  v4 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 78);
  v6 = v4;
  if ( v4 < 0 )
  {
    *v3 = WPP_MAIN_CB.Dpc.DeferredContext;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.DeferredContext,
      v5,
      2,
      28,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      a1[4],
      v4);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v6, v15);
  }
  v21 = 48LL;
  pszDest[0] = 0;
  v26 = 16;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v23 = 819;
  v7 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[28] + 2LL * v7);
  v8 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 79);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = *v3;
    a1[79] = *v3;
    v17 = a1[4];
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qd((_DWORD)v16, v17, 2, 29, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, a1[4], v8);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v9, v18);
  }
  v21 = 48LL;
  v26 = 16;
  pszDest[0] = 0;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v23 = 819;
  v10 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v11, "%ws(IR)", a1[28] + 2LL * v10);
  v12 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 80);
  v14 = v12;
  if ( v12 < 0 )
  {
    v19 = *v3;
    a1[80] = *v3;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qd((_DWORD)v19, v13, 2, 30, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, a1[4], v12);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v14, v20);
  }
}
