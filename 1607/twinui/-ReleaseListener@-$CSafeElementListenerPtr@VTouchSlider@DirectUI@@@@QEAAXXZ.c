/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180283A58
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1802831A8 (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180283288 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1802E1104 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180393540 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1803F1E88 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1804FB644 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180566D9C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1805670E8 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( *(_DWORD *)(a1 + 24) == 2 )
      *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 8);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}
