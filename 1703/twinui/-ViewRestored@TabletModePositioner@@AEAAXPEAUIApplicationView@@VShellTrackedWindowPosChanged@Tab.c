/*
 * XREFs of ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x18045A290 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x180455498 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180457718 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x180457984 (-FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180458150 (-GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x180459040 (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z @ 0x180459160 (-IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x180459CC4 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x180459D90 (-RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x18045CE04 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045D8F4 (-ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView.c)
 *     ?ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045DA80 (-ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationVi.c)
 *     ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045DCD0 (-ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplication.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA338 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall TabletModePositioner::ViewRestored(
        TabletModePositioner *this,
        IApplicationView *view,
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *activity)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  bool v7; // bl
  int Service; // eax
  unsigned int v9; // edx
  IAppLayout *ptr; // rbx
  int v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  IApplicationViewCollection *v14; // rbx
  HRESULT v15; // eax
  tagRECT foregroundView; // [rsp+30h] [rbp-50h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewItem; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  Geometry::CRect layoutRect; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      asc_1805BB9DA,
      &activity->m_pActivityData->m_Id,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&layoutRect);
  v7 = 0;
  if ( TabletModePositioner::IsOldFullScreenView(
         this,
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view) )
  {
    *(_QWORD *)&foregroundView.left = 0LL;
    *(_QWORD *)&layoutRect.left = 0LL;
    *(_QWORD *)&layoutRect.right = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&foregroundView);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(_QWORD, Geometry::CRect *))(**(_QWORD **)&foregroundView.left + 72LL))(
                  *(_QWORD *)&foregroundView.left,
                  &layoutRect);
      if ( Service >= 0 )
      {
        viewItem.ptr_ = 0LL;
        v18 = 0LL;
        TabletModePositioner::GetFrameRectForView(view, (tagRECT *)&viewItem);
        v7 = Geometry::operator==((const Geometry::CRect *)&viewItem, &layoutRect);
        if ( v7 )
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::FullScreenAppIgnored(activity);
LABEL_11:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
        if ( v7 )
          goto LABEL_30;
        goto LABEL_12;
      }
      v9 = 1775;
    }
    else
    {
      v9 = 1774;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", Service);
    goto LABEL_11;
  }
LABEL_12:
  if ( TabletModePositionerHelpers::IsOperableView(view) )
  {
    viewItem.ptr_ = 0LL;
    ptr = this->m_appLayout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
    if ( ptr->FindViewItem(ptr, view, &viewItem.ptr_, 0LL) < 0 )
    {
      *(_QWORD *)&foregroundView.left = 0LL;
      v14 = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
      if ( v14->GetViewInFocus(v14, (IApplicationView **)&foregroundView) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_4(
                             *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&foregroundView.left,
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view) )
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::RestoredAppAddedToLayout(activity);
          v15 = TabletModePositioner::SwitchToAppHelper(this, view, SAF2_NOMOVEFOREGROUND, 0LL, 0LL);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x739u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v15);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
      goto LABEL_29;
    }
    *(_QWORD *)&layoutRect.left = 0LL;
    *(_QWORD *)&layoutRect.right = 0LL;
    viewItem.ptr_->GetRect(viewItem.ptr_, ALRT_LAYOUT, &layoutRect);
    foregroundView = 0LL;
    TabletModePositioner::GetFrameRectForView(view, &foregroundView);
    if ( !TabletModePositioner::IsViewRectValid(this, &foregroundView, &layoutRect) )
    {
      v11 = ((__int64 (__fastcall *)(IPositionAdjustmentHistory *, IApplicationView *))this->m_positionAdjustmentHistory.ptr_->AddPositionAdjustment)(
              this->m_positionAdjustmentHistory.ptr_,
              view)
          - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewForceEvicted(
            activity,
            view,
            &layoutRect,
            &foregroundView);
          v12 = TabletModePositioner::EvictAppHelper(this, view, EAF_NOANIMATE);
          if ( v12 < 0 )
          {
            v13 = 1835;
            goto LABEL_23;
          }
        }
        else
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted(
            activity,
            view,
            &layoutRect,
            &foregroundView);
          v12 = TabletModePositioner::ResizeViewHelper(this, view, foregroundView.right - foregroundView.left);
          if ( v12 < 0 )
          {
            v13 = 1819;
LABEL_23:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              v13,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v12);
          }
        }
      }
      else
      {
        TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewForceMaximized(
          activity,
          view,
          &layoutRect,
          &foregroundView);
        v12 = TabletModePositioner::SwitchToAppHelper(this, view, SAF2_MAKEVIEWFULLSCREEN, 0LL, 0LL);
        if ( v12 < 0 )
        {
          v13 = 1828;
          goto LABEL_23;
        }
      }
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
  }
LABEL_30:
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(activity);
}
