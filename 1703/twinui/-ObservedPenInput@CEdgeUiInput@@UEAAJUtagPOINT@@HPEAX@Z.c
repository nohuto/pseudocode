/*
 * XREFs of ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1802524A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x180252334 (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedPenInput(
        CEdgeUiInput *this,
        tagPOINT ptPen,
        Windows::Devices::Input::IPointerDevice **fPointerDown,
        Windows::Devices::Input::IPointerDeviceStatics *hDevice)
{
  unsigned int v4; // edi
  int v5; // ebp

  v4 = 0;
  v5 = (int)fPointerDown;
  if ( this->lpVtbl )
  {
    if ( IsInternalPenWithMatchingMonitor(hDevice, *(_QWORD *)&ptPen, fPointerDown) )
    {
      if ( v5 )
        return (*((unsigned int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *, tagPOINT))this->QueryInterface
                + 8))(
                 this->lpVtbl,
                 ptPen);
    }
    else
    {
      CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 64), 0, ptPen, 0LL);
    }
  }
  return v4;
}
