/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x18003C0C8
 * Callers:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x18003BFC4 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180067CD8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x180503654 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

char __fastcall CSnapComponentTelemetry::AppSnapped_(
        __int64 a1,
        enum _TABLETMODESTATE *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *pszPath,
        int a6)
{
  unsigned int v8; // r14d
  struct WindowManagementLogging *v9; // rax
  const struct _TlgProvider_t *v10; // rbx
  const unsigned __int16 *v11; // rdx
  const WCHAR *v12; // rax
  int CallbackContext; // [rsp+38h] [rbp-D0h] BYREF
  int TelemetrySnapRegion; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *p_TelemetrySnapRegion; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  _BYTE v37[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  int *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]

  CallbackContext = 0;
  v8 = (unsigned int)a2;
  TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  v9 = WindowManagementLogging::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL);
    if ( (_BYTE)v9 )
    {
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(v8);
      v20 = 4LL;
      p_TelemetrySnapRegion = &TelemetrySnapRegion;
      v23 = a3 + 4;
      v25 = a3 + 8;
      v27 = a3 + 12;
      v31 = a4 + 4;
      v33 = a4 + 8;
      v35 = a4 + 12;
      v21 = a3;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v29 = a4;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      v12 = (const WCHAR *)SQM::CensorAppID(pszPath, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v12);
      v38 = &v16;
      v17 = CallbackContext;
      v40 = &v17;
      v16 = a6;
      v39 = 4LL;
      v41 = 4LL;
      LOBYTE(v9) = TlgWrite(v10, &unk_180698853, 0LL, 0LL, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
