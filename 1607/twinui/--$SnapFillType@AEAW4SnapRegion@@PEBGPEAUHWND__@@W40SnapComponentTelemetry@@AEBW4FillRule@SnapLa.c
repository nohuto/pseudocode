/*
 * XREFs of ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x18003BEE8
 * Callers:
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x18003BDB0 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 * Callees:
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x18003C03C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x180503654 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

char __fastcall CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
        unsigned int *a1,
        const WCHAR **a2,
        __int64 *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  wil::TraceLoggingProvider *v12; // rax
  struct WindowManagementLogging *v13; // rax
  __int64 v14; // rdi
  const WCHAR *v15; // r14
  unsigned int v16; // esi
  int v17; // r15d
  int v18; // r12d
  int v19; // r13d
  const struct _TlgProvider_t *v20; // rbx
  const unsigned __int16 *v21; // rdx
  const WCHAR *v22; // rax
  int TelemetrySnapRegion; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h]
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h]
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  int v31; // [rsp+54h] [rbp-B4h] BYREF
  int v32; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *p_TelemetrySnapRegion; // [rsp+88h] [rbp-80h]
  int v35; // [rsp+90h] [rbp-78h]
  int v36; // [rsp+94h] [rbp-74h]
  _BYTE v37[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  int *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  int *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  int *v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  int *v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]
  int *v48; // [rsp+F8h] [rbp-10h]
  __int64 v49; // [rsp+100h] [rbp-8h]

  v12 = CSnapComponentTelemetry::Instance();
  LOBYTE(v13) = wil::TraceLoggingProvider::IsEnabled_(v12);
  if ( (_BYTE)v13 )
  {
    v14 = *a3;
    v15 = *a2;
    v16 = *a1;
    v17 = *a8;
    v18 = *a7;
    v19 = *a6;
    v28 = *a5;
    v26 = *a4;
    CSnapComponentTelemetry::Instance();
    v13 = WindowManagementLogging::Instance();
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v13 + 1);
    if ( *(_DWORD *)v20 > 5u )
    {
      LOBYTE(v13) = TlgKeywordOn(*((TraceLoggingHProvider *)v13 + 1), 0x200000000000uLL);
      if ( (_BYTE)v13 )
      {
        v36 = 0;
        TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(v16);
        v35 = 4;
        p_TelemetrySnapRegion = &TelemetrySnapRegion;
        v22 = (const WCHAR *)SQM::CensorAppID(v15, v21);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v22);
        v25 = v14;
        v38 = &v25;
        v27 = v26;
        v40 = &v27;
        v29 = v28;
        v42 = &v29;
        v44 = &v30;
        v46 = &v31;
        v48 = &v32;
        v39 = 4LL;
        v41 = 4LL;
        v43 = 4LL;
        v30 = v19;
        v45 = 4LL;
        v31 = v18;
        v47 = 4LL;
        v32 = v17;
        v49 = 4LL;
        LOBYTE(v13) = TlgWrite(v20, &unk_1806988F7, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)v13;
}
