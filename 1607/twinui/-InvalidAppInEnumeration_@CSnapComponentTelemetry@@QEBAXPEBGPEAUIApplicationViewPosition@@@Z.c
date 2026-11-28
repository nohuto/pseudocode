/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x180506080
 * Callers:
 *     ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z @ 0x180506038 (--$InvalidAppInEnumeration@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180067CD8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        enum _TABLETMODESTATE *a2,
        struct IApplicationViewPosition *a3)
{
  struct WindowManagementLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rax
  int CallbackContext; // [rsp+30h] [rbp-59h] BYREF
  int v10; // [rsp+34h] [rbp-55h] BYREF
  _BYTE v11[4]; // [rsp+38h] [rbp-51h] BYREF
  char v12; // [rsp+3Ch] [rbp-4Dh] BYREF
  char v13; // [rsp+40h] [rbp-49h] BYREF
  char v14; // [rsp+44h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  char *v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  char *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]
  char *v26; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B8h] [rbp+2Fh]
  int v28; // [rsp+BCh] [rbp+33h]
  int *v29; // [rsp+C0h] [rbp+37h]
  int v30; // [rsp+C8h] [rbp+3Fh]
  int v31; // [rsp+CCh] [rbp+43h]

  CallbackContext = 0;
  TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  (*(void (__fastcall **)(struct IApplicationViewPosition *, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v11);
  v5 = WindowManagementLogging::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x400000000000uLL) )
    {
      v8 = (const WCHAR *)SQM::CensorAppID((LPCWSTR)a2, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v20 = &v12;
      v23 = &v13;
      v26 = &v14;
      v10 = CallbackContext;
      v17 = v11;
      v29 = &v10;
      v18 = 4;
      v21 = 4;
      v24 = 4;
      v27 = 4;
      v30 = 4;
      TlgWrite(v6, &unk_18069953A, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
