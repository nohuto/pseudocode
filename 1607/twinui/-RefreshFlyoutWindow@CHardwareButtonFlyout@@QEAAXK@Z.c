/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1805689D4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1805688A8 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180568910 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18056BC40 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1805679B4 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180568078 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E20 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x18056949C (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18056B220 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int a2)
{
  CTransportControlsElement *v4; // rcx
  char v5; // bp
  char v6; // si
  wil::TraceLoggingProvider *v7; // rax
  MTCUITelemetry *v8; // rax

  v4 = (CTransportControlsElement *)*((_QWORD *)this + 4);
  v5 = *((_BYTE *)v4 + 77);
  if ( !*((_BYTE *)this + 376) )
    CTransportControlsElement::OnShowFlyout(v4, a2);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand(v4, a2) || *(_BYTE *)(*((_QWORD *)this + 4) + 76LL) )
  {
    v6 = *(_BYTE *)(*((_QWORD *)this + 4) + 76LL);
    v7 = MTCUITelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      v8 = MTCUITelemetry::Instance();
      MTCUITelemetry::HardwareKeyPressed_(v8, a2, v6, v5);
    }
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
