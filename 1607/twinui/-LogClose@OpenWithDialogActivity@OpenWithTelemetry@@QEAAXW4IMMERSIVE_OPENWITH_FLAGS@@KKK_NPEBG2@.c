/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@Z @ 0x180395364
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18039A674 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x180394B18 (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        const WCHAR *pwsz,
        const WCHAR *a8)
{
  struct OpenWithLogging *v12; // rax
  TraceLoggingHProvider v13; // r10
  char v15; // [rsp+30h] [rbp-A9h] BYREF
  int v16; // [rsp+34h] [rbp-A5h] BYREF
  int v17; // [rsp+38h] [rbp-A1h] BYREF
  int v18; // [rsp+3Ch] [rbp-9Dh] BYREF
  int v19; // [rsp+40h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-89h] BYREF
  int *v21; // [rsp+70h] [rbp-69h]
  __int64 v22; // [rsp+78h] [rbp-61h]
  int *v23; // [rsp+80h] [rbp-59h]
  __int64 v24; // [rsp+88h] [rbp-51h]
  int *v25; // [rsp+90h] [rbp-49h]
  __int64 v26; // [rsp+98h] [rbp-41h]
  int *v27; // [rsp+A0h] [rbp-39h]
  __int64 v28; // [rsp+A8h] [rbp-31h]
  char *v29; // [rsp+B0h] [rbp-29h]
  __int64 v30; // [rsp+B8h] [rbp-21h]
  _BYTE v31[16]; // [rsp+C0h] [rbp-19h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp-9h] BYREF

  v12 = OpenWithLogging::Instance();
  if ( **((_DWORD **)v12 + 1) > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v16 = a2;
      v21 = &v16;
      v22 = 4LL;
      v23 = &v17;
      v17 = a3;
      v25 = &v18;
      v19 = a5;
      v27 = &v19;
      v15 = a6;
      v29 = &v15;
      v24 = 4LL;
      v18 = a4;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a8);
      LOBYTE(v12) = TlgWrite(
                      v13,
                      &unk_18068CAB4,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      9u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
