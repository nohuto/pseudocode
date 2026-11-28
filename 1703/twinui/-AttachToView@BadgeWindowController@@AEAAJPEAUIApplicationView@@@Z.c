/*
 * XREFs of ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18025A750 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B4E0 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18025A690 (-PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionF.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18025B254 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18025B604 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::AttachToView(BadgeWindowController *this, IAppLayoutItem *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  IEnterpriseChromeManagerInternal *ptr; // rbx
  HRESULT updated; // eax
  unsigned int v9; // edx
  IBadgeWindowAcc *v10; // rcx
  HRESULT v11; // eax
  IBadgeWindow *v12; // r14
  BadgeExpansionType expansionType; // esi
  BadgeState v14; // edi
  const Geometry::CRect *v15; // rbx
  const BadgeWindowMetrics *v16; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > formattedEnterpriseId; // [rsp+38h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > enterpriseId; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h]
  __int64 v21; // [rsp+70h] [rbp-11h]
  BadgeWindowMetrics v22; // [rsp+78h] [rbp-9h] BYREF
  Geometry::CRect v23; // [rsp+A0h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v21 = -2LL;
  if ( !this->m_targetView.ptr_ || (v4 = BadgeWindowController::DetachFromTargetView(this), v5 = v4, v4 >= 0) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_targetView, view);
    enterpriseId._cchStringData = 0LL;
    enterpriseId._cchStringDataCapacity = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&enterpriseId._cchStringData);
    enterpriseId._cchStringDataCapacity = -1LL;
    v20 = -1LL;
    v6 = view->__vftable[3].GetMinWidth(view, (const LAYOUT_ENVIRONMENT_DETAILS *)&enterpriseId._cchStringData);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22Eu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v6);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&enterpriseId._cchStringData);
      return v5;
    }
    formattedEnterpriseId._cchStringData = 0LL;
    formattedEnterpriseId._cchStringDataCapacity = 0LL;
    enterpriseId._pszStringData = 0LL;
    ptr = this->m_chromeManagerInternal.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedEnterpriseId._cchStringData);
    formattedEnterpriseId._cchStringDataCapacity = -1LL;
    enterpriseId._pszStringData = (wchar_t *)-1LL;
    updated = ptr->GetFormattedEnterpriseId(
                ptr,
                (const wchar_t *)enterpriseId._cchStringData,
                (wchar_t **)&formattedEnterpriseId._cchStringData);
    v5 = updated;
    if ( updated >= 0 )
    {
      updated = this->m_badgeWindow.ptr_->SetEnterpriseId(
                  this->m_badgeWindow.ptr_,
                  (const wchar_t *)formattedEnterpriseId._cchStringData);
      v5 = updated;
      if ( updated >= 0 )
      {
        v10 = this->m_accessibleObject.ptr_;
        if ( v10 )
        {
          v11 = v10->SetEnterpriseId(v10, (const wchar_t *)formattedEnterpriseId._cchStringData);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x23Au,
              "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
              v11);
        }
        updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this);
        v5 = updated;
        if ( updated >= 0 )
        {
          v12 = this->m_badgeWindow.ptr_;
          expansionType = v12->GetExpansionType(v12);
          v14 = v12->GetWindowState(v12);
          v15 = v12->GetRect(v12, &v23);
          v16 = v12->GetMetrics(v12, &v22);
          updated = BadgeWindowUtils::ComputeBadgeOffsetForView(
                      (IApplicationView *)view,
                      v16,
                      v15,
                      v14,
                      expansionType,
                      (unsigned int *)&formattedEnterpriseId);
          v5 = updated;
          if ( updated >= 0 )
          {
            BadgeWindowController::PersistBadgeOffsetForView(
              this,
              (IApplicationView *)view,
              (unsigned int)formattedEnterpriseId._pszStringData,
              Telemetry);
            v5 = 0;
            goto LABEL_19;
          }
          v9 = 584;
        }
        else
        {
          v9 = 573;
        }
      }
      else
      {
        v9 = 564;
      }
    }
    else
    {
      v9 = 562;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      updated);
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedEnterpriseId._cchStringData);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x228u,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    v4);
  return v5;
}
