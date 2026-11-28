/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E20
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1805689D4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18056BBCC (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18056BC40 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x1805678EC (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E70 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StartDismissTimer(CHardwareButtonFlyout *this)
{
  UINT ActiveTime; // eax

  CHardwareButtonFlyout::StopDismissTimer(this);
  if ( !*(_BYTE *)(*((_QWORD *)this + 4) + 76LL)
    || !DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 6)) )
  {
    ActiveTime = CHardwareButtonFlyout::GetActiveTime(this);
    SetTimer(*((HWND *)this + 8), 0x64uLL, ActiveTime, 0LL);
  }
}
