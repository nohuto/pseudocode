/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x18042133C
 * Callers:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x18041F9CC (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180092884 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1804209CC (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::SnapFillType_(
        CSnapComponentTelemetry *this,
        SnapRegion region,
        const wchar_t *pszAppID,
        HWND__ *hwnd,
        SnapComponentTelemetry::SnapFillType snapFillType,
        SnapLayoutHelpers::FillRule fillRuleHorizontal,
        SnapLayoutHelpers::FillRule fillRuleVertical,
        SnapLayoutHelpers::Edge fillEdgeHorizontal,
        SnapLayoutHelpers::Edge fillEdgeVertical)
{
  int v10; // edi
  WindowManagementLogging *v12; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v14; // rax
  int TelemetrySnapRegion; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  SnapComponentTelemetry::SnapFillType v17; // [rsp+38h] [rbp-C8h] BYREF
  SnapLayoutHelpers::FillRule v18; // [rsp+3Ch] [rbp-C4h] BYREF
  SnapLayoutHelpers::FillRule v19; // [rsp+40h] [rbp-C0h] BYREF
  SnapLayoutHelpers::Edge v20; // [rsp+44h] [rbp-BCh] BYREF
  SnapLayoutHelpers::Edge v21; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+50h] [rbp-B0h] BYREF

  v10 = (int)hwnd;
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(
          (wil::details::static_lazy<WindowManagementLogging> *)this,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v12->m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(region);
      _TlgData[2].Size = 4;
      _TlgData[2].Ptr = (unsigned __int64)&TelemetrySnapRegion;
      v14 = SQM::CensorAppID(pszAppID);
      TlgCreateWsz(&_TlgData[3], v14);
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      _TlgData[6].Reserved = 0;
      _TlgData[7].Reserved = 0;
      _TlgData[8].Reserved = 0;
      _TlgData[9].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&v16;
      v17 = snapFillType;
      _TlgData[5].Ptr = (unsigned __int64)&v17;
      v18 = fillRuleHorizontal;
      _TlgData[6].Ptr = (unsigned __int64)&v18;
      v19 = fillRuleVertical;
      _TlgData[7].Ptr = (unsigned __int64)&v19;
      v20 = fillEdgeHorizontal;
      _TlgData[8].Ptr = (unsigned __int64)&v20;
      v21 = fillEdgeVertical;
      _TlgData[9].Ptr = (unsigned __int64)&v21;
      v16 = v10;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      _TlgData[7].Size = 4;
      _TlgData[8].Size = 4;
      _TlgData[9].Size = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`CSnapComponentTelemetry::SnapFillType_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        0xAu,
        _TlgData);
    }
  }
}
