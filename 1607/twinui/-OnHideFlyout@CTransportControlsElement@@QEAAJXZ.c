/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18056B0BC
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180567A68 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180568078 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x18056AD40 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18056B70C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1805713E4 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  wil::TraceLoggingProvider *v3; // rax
  MTCUITelemetry *v4; // rax
  CTransportControlsManager *v5; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 77) = 0;
    if ( *((_BYTE *)this + 76) )
    {
      v3 = MTCUITelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
      {
        v4 = MTCUITelemetry::Instance();
        MTCUITelemetry::MTCUIDisappeared_(v4);
      }
    }
    CTransportControlsElement::SetVisible(this, 0);
    v5 = (CTransportControlsManager *)*((_QWORD *)this + 11);
    if ( v5 )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(v5);
  }
  return v1;
}
