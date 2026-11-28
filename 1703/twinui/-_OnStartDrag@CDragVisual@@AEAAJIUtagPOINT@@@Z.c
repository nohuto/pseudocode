/*
 * XREFs of ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x1804943A8
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493ECC (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804941D4 (-_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802ED4A4 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x1804932E4 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::_OnStartDrag(CDragVisual *this, unsigned int pointerId, tagPOINT ptc)
{
  HRESULT Service; // edi
  Microsoft::WRL::ComPtr<ITabletModeViewManagerInternal> spTMVM; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptClient; // [rsp+50h] [rbp+18h] BYREF
  Geometry::CPoint pts; // [rsp+58h] [rbp+20h] BYREF

  ptClient = ptc;
  if ( pointerId )
    DwmShowContact(pointerId, 0LL);
  CDragVisual::_ClearVisualFeedback(this);
  spTMVM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTMVM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
              (void **)&spTMVM.ptr_);
  if ( Service >= 0 )
  {
    Geometry::CPoint::ClientToScreen(&pts, this->_hwnd, &ptClient);
    Service = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))spTMVM.ptr_->BeginPlaceModeDrag)(
                spTMVM.ptr_,
                pointerId,
                (tagPOINT)pts);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTMVM);
  return (unsigned int)Service;
}
