/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x18041FD0C
 * Callers:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x18041F7D8 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180092884 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800BAAF4 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1804209CC (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::AppSnapped_(
        CSnapComponentTelemetry *this,
        SnapRegion region,
        const Geometry::CRect *rcAppPosition,
        const Geometry::CRect *rcWorkArea,
        wchar_t *pszAppID,
        HWND__ *hwnd)
{
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v12; // rax
  _TABLETMODESTATE pShellMode; // [rsp+38h] [rbp-D0h] BYREF
  SnapComponentTelemetry::SnapRegion TelemetrySnapRegion; // [rsp+3Ch] [rbp-CCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[14]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+120h] [rbp+18h]

  pShellMode = TABLETMODESTATE_DESKTOPMODE;
  TabletModeHelpers::QueryTabletMode(&pShellMode);
  v10 = wil::details::static_lazy<WindowManagementLogging>::get(
          v9,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
    {
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(region);
      _TlgData[3].Ptr = 4LL;
      *(_QWORD *)&_TlgData[2].Size = &TelemetrySnapRegion;
      *(_QWORD *)&_TlgData[4].Size = &rcAppPosition->top;
      *(_QWORD *)&_TlgData[5].Size = &rcAppPosition->right;
      *(_QWORD *)&_TlgData[6].Size = &rcAppPosition->bottom;
      *(_QWORD *)&_TlgData[8].Size = &rcWorkArea->top;
      *(_QWORD *)&_TlgData[9].Size = &rcWorkArea->right;
      *(_QWORD *)&_TlgData[10].Size = &rcWorkArea->bottom;
      *(_QWORD *)&_TlgData[3].Size = rcAppPosition;
      _TlgData[4].Ptr = 4LL;
      _TlgData[5].Ptr = 4LL;
      _TlgData[6].Ptr = 4LL;
      _TlgData[7].Ptr = 4LL;
      *(_QWORD *)&_TlgData[7].Size = rcWorkArea;
      _TlgData[8].Ptr = 4LL;
      _TlgData[9].Ptr = 4LL;
      _TlgData[10].Ptr = 4LL;
      _TlgData[11].Ptr = 4LL;
      v12 = SQM::CensorAppID(pszAppID);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, v12);
      *(_QWORD *)&_TlgData[12].Size = _TlgData;
      *(_QWORD *)&_TlgData[13].Size = (char *)&_TlgData[0].Ptr + 4;
      _TlgData[0].Ptr = __PAIR64__(pShellMode, (unsigned int)hwnd);
      _TlgData[13].Ptr = 4LL;
      v16 = 4LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`CSnapComponentTelemetry::AppSnapped_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        0xEu,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
