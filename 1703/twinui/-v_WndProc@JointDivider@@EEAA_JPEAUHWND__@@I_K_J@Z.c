/*
 * XREFs of ?v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046F160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x18046ED10 (-HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall JointDivider::v_WndProc(
        JointDivider *this,
        HWND__ *__formal,
        UINT message,
        WPARAM wParam,
        const wchar_t *lParam)
{
  __int64 v5; // rbx
  IUnknown *ptr; // rcx
  char v10; // r12
  HDC v11; // rax
  Microsoft::WRL::ComPtr<ITabletModeViewManager> tabletModeViewManager; // [rsp+30h] [rbp-41h] BYREF
  Geometry::CPoint pt; // [rsp+38h] [rbp-39h] BYREF
  tagPAINTSTRUCT ps; // [rsp+40h] [rbp-31h] BYREF

  v5 = 0LL;
  if ( message == 15 )
  {
    v11 = (HDC)wParam;
    if ( !wParam )
      v11 = BeginPaint((HWND)this->_spunkSite.ptr_, &ps);
    JointDivider::HandlePaint((JointDivider *)((char *)this - 32), v11);
    if ( !wParam )
      EndPaint((HWND)this->_spunkSite.ptr_, &ps);
  }
  else
  {
    if ( message == 26 )
    {
      v10 = 0;
      if ( lParam && CompareStringOrdinal(lParam, -1, L"ImmersiveColorSet", -1, 1) == 2 )
      {
        RefreshImmersiveColorPolicyState();
        v10 = 1;
      }
      GetIsImmersiveColorUsingHighContrast(1LL, __formal);
      if ( !v10 )
        return DefWindowProcW((HWND)this->_spunkSite.ptr_, message, wParam, (LPARAM)lParam);
      goto LABEL_16;
    }
    if ( message == 33 )
    {
      return 3LL;
    }
    else
    {
      if ( message != 513 )
      {
        if ( message != 794 )
        {
          if ( message == 798 )
            DwmpTransitionWindow(this->_spunkSite.ptr_, 1073741846LL);
          return DefWindowProcW((HWND)this->_spunkSite.ptr_, message, wParam, (LPARAM)lParam);
        }
LABEL_16:
        InvalidateRect((HWND)this->_spunkSite.ptr_, 0LL, 1);
        return DefWindowProcW((HWND)this->_spunkSite.ptr_, message, wParam, (LPARAM)lParam);
      }
      tabletModeViewManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
      if ( IUnknown_QueryService(
             *(IUnknown **)&this[-1].m_scaleFactor,
             &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
             &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
             (void **)&tabletModeViewManager.ptr_) >= 0 )
      {
        ptr = this->_spunkSite.ptr_;
        pt.x = (__int16)lParam;
        pt.y = SWORD1(lParam);
        MapWindowPoints((HWND)ptr, 0LL, &pt, 1u);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))tabletModeViewManager.ptr_->ShowAppResizeView)(
          tabletModeViewManager.ptr_,
          0LL,
          MST_MOUSE_SIZE_LEFT,
          (tagPOINT)pt);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
    }
  }
  return v5;
}
