/*
 * XREFs of ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x18046ED10
 * Callers:
 *     ?v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046F160 (-v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800B31E8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x18046EE3C (-PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18048DAF4 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 */

void __fastcall JointDivider::HandlePaint(JointDivider *this, HDC__ *hdc)
{
  IAppLayout *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> divider; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rectDivider[2]; // [rsp+38h] [rbp-28h] BYREF

  ptr = this->m_layout.ptr_;
  divider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&divider);
  if ( ptr->GetItemOfType(ptr, 0, ALIT_GUTTER, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&divider.ptr_) >= 0 )
  {
    `vector constructor iterator'(
      (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)rectDivider,
      0x10uLL,
      2uLL,
      (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))Geometry::CRect::CRect);
    divider.ptr_->GetRect(divider.ptr_, ALRT_LAYOUT, rectDivider);
    divider.ptr_->GetRect(divider.ptr_, ALRT_WINDOW, &rectDivider[1]);
    MapWindowPoints(0LL, this->_hwnd, (LPPOINT)rectDivider, 2u);
    MapWindowPoints(0LL, this->_hwnd, (LPPOINT)&rectDivider[1], 2u);
    JointDivider_Paint(hdc, rectDivider, &rectDivider[1], this->m_scaleFactor, this->m_font._obj);
    JointDivider::PaintFocusIndicator(this, hdc, &rectDivider[1]);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&divider);
}
