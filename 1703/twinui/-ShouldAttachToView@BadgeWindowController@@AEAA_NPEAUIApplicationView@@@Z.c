/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18025A9F8
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18025A750 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B4E0 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4A4C (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259DD0 (-IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::ShouldAttachToView(
        BadgeWindowController *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  bool v4; // di
  IEnterpriseChromeManagerInternal *ptr; // rbx
  char v6; // bl
  HRESULT v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > enterpriseId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int shouldShowEnterpriseChrome; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  memset(&enterpriseId, 0, sizeof(enterpriseId));
  v12.ptr_ = 0LL;
  ptr = this->m_chromeManagerInternal.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( ptr->GetForegroundView(ptr, (IApplicationView **)&v12) < 0
    || (v6 = 1,
        !(unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12.ptr_,
                         view)) )
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( (v6 || BadgeWindowController::IsForegroundViewOwnedToView(this, view)) && !this->m_inMoveSizeLoop )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
    enterpriseId._cchStringData = -1LL;
    enterpriseId._cchStringDataCapacity = -1LL;
    if ( ((int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))view->Select)(
           view,
           &enterpriseId) >= 0 )
    {
      if ( enterpriseId._pszStringData )
      {
        if ( !ApplicationViewHelpers::HasRootSwitchableOwner(view) )
        {
          v7 = view->GetAccessibleName(view, (wchar_t **)&shouldShowEnterpriseChrome);
          if ( v7 != -2147023728 )
          {
            if ( v7 >= 0 )
            {
              v4 = shouldShowEnterpriseChrome != 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x264u,
                "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                v7);
              v4 = 1;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
  return v4;
}
