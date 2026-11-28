/*
 * XREFs of ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x180493BA4
 * Callers:
 *     ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493D44 (-_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802ED4A4 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ??$As@UITabletModeInputCallback@@@?$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180490CD4 (--$As@UITabletModeInputCallback@@@-$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

__int64 __fastcall CDragVisual::_OnFinishDrag(CDragVisual *this, unsigned int pointerId, tagPOINT ptc)
{
  int v5; // ebx
  Microsoft::WRL::ComPtr<ITabletModeInputCallback> spInputCallback; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptClient; // [rsp+50h] [rbp+18h] BYREF
  Geometry::CPoint pts; // [rsp+58h] [rbp+20h] BYREF

  ptClient = ptc;
  spInputCallback.ptr_ = 0LL;
  v5 = Microsoft::WRL::ComPtr<IDragVisualHost>::As<ITabletModeInputCallback>(
         &this->_spHost,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeInputCallback> >)&spInputCallback);
  if ( v5 >= 0 )
  {
    Geometry::CPoint::ClientToScreen(&pts, this->_hwnd, &ptClient);
    v5 = spInputCallback.ptr_->OnPointerUp(spInputCallback.ptr_, pointerId, &pts);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputCallback);
  return (unsigned int)v5;
}
