/*
 * XREFs of ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x180419BF4
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180070750 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804193C0 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018D9BC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___ @ 0x180418F9C (wil--ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopPositioner::_ControlGainedHelper(
        CDesktopPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IAppLayout *newAppLayout)
{
  CDesktopPositioner *v5; // rcx
  IAppLayoutItem *ptr; // rbx
  int v7; // eax
  ApplicationViewOperation *v8; // rax
  ApplicationViewOperation *v9; // rcx
  ApplicationViewOperation *v10; // rcx
  ApplicationViewOperation *v11; // rcx
  wil::ReportingKind v12; // edx
  unsigned __int64 v13; // r8
  ApplicationViewOperation *v14; // rax
  ApplicationViewOperation *v15; // rcx
  int showInSwitchers; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+40h] [rbp-30h] BYREF
  CDesktopPositioner *retaddr; // [rsp+88h] [rbp+18h]
  IApplicationView *v22; // [rsp+98h] [rbp+28h] BYREF
  SHELL_POSITIONER_TYPE v23; // [rsp+A0h] [rbp+30h] BYREF
  IAppLayout *v24; // [rsp+A8h] [rbp+38h] BYREF

  v24 = newAppLayout;
  v23 = oldPositionerType;
  v22 = view;
  v19 = -2LL;
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&operation);
  v5 = retaddr;
  if ( !operation.ptr_ )
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      0x62Au,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp");
  ptr = 0LL;
  titlebarConfiguration.ptr_ = 0LL;
  if ( operation.ptr_ )
  {
    v7 = CDesktopPositioner::_CreateTitlebarConfiguration(v5, v22, &titlebarConfiguration.ptr_);
    ptr = (IAppLayoutItem *)titlebarConfiguration.ptr_;
    if ( v7 >= 0 )
    {
      v8 = operation.ptr_;
      operation.ptr_->m_chromeOptionsMask = AFCO_ALL;
      v8->m_chromeOptions = AFCO_HAS_CHROME;
      operation.ptr_->m_zbid = 1;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&operation.ptr_->m_titleBarConfiguration,
        ptr);
      operation.ptr_->m_touchBehavior = AFTB_DEFAULT;
      v9 = operation.ptr_;
      operation.ptr_->m_sizeConstraintOverrideMinPhysical = 0LL;
      v9->m_sizeConstraintOverrideMaxPhysical = 0LL;
      v10 = operation.ptr_;
      operation.ptr_->m_sizeConstraintOverrideMinLogical = 0LL;
      v10->m_sizeConstraintOverrideMaxLogical = 0LL;
      v11 = operation.ptr_;
      operation.ptr_->m_sizeHintSet = 1;
      v11->m_sizeHint = 0LL;
      memset_0((void *)&dataUpdate, 0, sizeof(dataUpdate));
      ImmersiveApplicationLayout::InitAppViewData(&dataUpdate.newData, v12, v13);
      v14 = operation.ptr_;
      operation.ptr_->m_viewData = dataUpdate;
      v14->m_hasViewData = 1;
      if ( v22->GetShowInSwitchers(v22, &showInSwitchers) >= 0 && showInSwitchers )
        operation.ptr_->m_visible = TRIBIT_TRUE;
      *(_QWORD *)&dataUpdate.newData.viewState = this;
      *(_QWORD *)&dataUpdate.newData.displayEdges = &v22;
      *(_QWORD *)&dataUpdate.newData.fIsFullScreenMode = &v24;
      *(_QWORD *)&dataUpdate.newData.presentationMode = &v23;
      *(_QWORD *)&dataUpdate.newData.allowedViewModes = &operation;
      wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___((CDesktopPositioner::_ControlGainedHelper::__l5::<lambda_dfebf297673207f513ad1d27a8f830a3> *)&dataUpdate);
      v22->ApplyOperation(v22, operation.ptr_);
    }
  }
  if ( ptr )
  {
    titlebarConfiguration.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v15 = operation.ptr_;
  if ( operation.ptr_ )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
  }
}
