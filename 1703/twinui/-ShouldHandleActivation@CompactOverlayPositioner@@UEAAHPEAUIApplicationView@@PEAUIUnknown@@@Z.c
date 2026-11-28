/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006D6B0
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C19C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@@Z @ 0x180048F8C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_180048F8C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x1801FFA30 (--$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200260 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180202924 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToMember@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA?AV12@XZ @ 0x1802056F0 (-TransferToMember@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  BOOL v5; // ebx
  __int64 (*v6)(void); // rax
  int CurrentPositioner; // eax
  Windows::Foundation::Size v8; // rcx
  HRESULT v10; // eax
  OverlayModeTelemetry::EnterCompactOverlayModeForView *v11; // rax
  Windows::Foundation::Size sizeHint; // [rsp+28h] [rbp-E0h] BYREF
  tagSIZE size; // [rsp+30h] [rbp-D8h] BYREF
  tagSIZE v14; // [rsp+38h] [rbp-D0h] BYREF
  IApplicationView *v15[2]; // [rsp+40h] [rbp-C8h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+50h] [rbp-B8h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView result; // [rsp+198h] [rbp+90h] BYREF
  void *retaddr; // [rsp+300h] [rbp+1F8h]

  v15[1] = (IApplicationView *)-2LL;
  v15[0] = view;
  LOBYTE(sizeHint.Width) = 0;
  sizeHint.Height = 0.0;
  if ( (int)PositionerPropertySetHelpers::GetDetailsForActivation(
              (IApplicationView *)this,
              propertySetUnk,
              (IInspectable **)&sizeHint,
              (IInspectable **)&size) >= 0
    && LOBYTE(sizeHint.Width)
    && (v5 = 1, LODWORD(sizeHint.Height) == 1) )
  {
    v14.cx = (int)*(float *)&size.cx;
    v14.cy = (int)*(float *)&size.cy;
    sizeHint.Width = 0.0;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder,
      v15,
      &v14,
      (OverlayModeTelemetry::CompactOverlayEnterStyle *)&sizeHint);
    if ( *(float *)&size.cx > 0.0 && *(float *)&size.cy > 0.0 )
    {
      v10 = (*(__int64 (__fastcall **)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *, IApplicationView *, tagSIZE))&this[-1].m_enterViewActivity.m_sharedActivityData.m_pCopy->m_object.m_failure.m_failureInfo.type)(
              &this[-1].m_enterViewActivity.m_sharedActivityData,
              view,
              v14);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x22Eu,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v10);
    }
    v11 = OverlayModeTelemetry::EnterCompactOverlayModeForView::TransferToMember(
            (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder,
            &result);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&this->m_viewCollection,
      v11);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&result);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder);
  }
  else
  {
    v5 = 0;
    if ( !LOBYTE(sizeHint.Width) )
    {
      sizeHint = 0LL;
      if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&sizeHint) >= 0 )
      {
        v6 = *(__int64 (**)(void))(**(_QWORD **)&sizeHint + 24LL);
        if ( (char *)v6 == (char *)PositionerPriority::GetCurrentPositioner )
          CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(PositionerPriority **)&sizeHint);
        else
          CurrentPositioner = v6();
        v5 = CurrentPositioner == 5;
      }
      v8 = sizeHint;
      if ( sizeHint )
      {
        sizeHint = 0LL;
        (*(void (__fastcall **)(Windows::Foundation::Size))(**(_QWORD **)&v8 + 16LL))(v8);
      }
    }
  }
  return v5;
}
