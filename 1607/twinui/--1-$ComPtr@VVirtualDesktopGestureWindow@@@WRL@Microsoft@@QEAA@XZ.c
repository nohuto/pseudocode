/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180555318
 * Callers:
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180555A88 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_180555A88.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::~ComPtr<VirtualDesktopGestureWindow>(_QWORD *a1)
{
  if ( *a1 )
    *a1 = 0LL;
}
