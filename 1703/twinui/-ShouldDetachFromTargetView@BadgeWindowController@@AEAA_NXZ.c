/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180259F50 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18025A750 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B550 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EB8 (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // di
  IEnterpriseChromeManagerInternal *ptr; // rbx
  IApplicationView *v4; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > enterpriseId; // [rsp+28h] [rbp-18h] BYREF
  int shouldShowEnterpriseChrome; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  memset(&enterpriseId, 0, sizeof(enterpriseId));
  foregroundView.ptr_ = 0LL;
  if ( !this->m_inMoveSizeLoop )
  {
    if ( this->m_targetView.ptr_ )
    {
      if ( !this->m_badgeWindow.ptr_->HasForeground(this->m_badgeWindow.ptr_) )
      {
        ptr = this->m_chromeManagerInternal.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
        if ( ptr->GetForegroundView(ptr, &foregroundView.ptr_) >= 0 )
        {
          if ( !foregroundView.ptr_
            || !BadgeWindowController::IsTargetView(
                  this,
                  (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)foregroundView.ptr_)
            && !BadgeWindowController::IsViewOwnedByTargetView(this, foregroundView.ptr_)
            || (v4 = this->m_targetView.ptr_,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId),
                enterpriseId._cchStringData = -1LL,
                enterpriseId._cchStringDataCapacity = -1LL,
                v4->GetEnterpriseId(v4, &enterpriseId._pszStringData) < 0)
            || !enterpriseId._pszStringData
            || this->m_targetView.ptr_->GetEnterpriseChromePreference(
                 this->m_targetView.ptr_,
                 &shouldShowEnterpriseChrome) < 0
            || !shouldShowEnterpriseChrome )
          {
            v2 = 1;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
  return v2;
}
