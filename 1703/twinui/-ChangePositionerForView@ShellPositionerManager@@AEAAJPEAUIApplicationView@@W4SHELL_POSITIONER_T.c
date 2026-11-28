/*
 * XREFs of ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x180415898
 * Callers:
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180415670 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180415F30 (-RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@$$QEAW4CompactOverlayExitReason@1@@Z @ 0x1801FFA94 (--$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactO.c)
 *     ??1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200288 (--1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804151B8 (--4ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x180415E54 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::ChangePositionerForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        unsigned int positionerType,
        bool remove)
{
  HRESULT PositionerPriorityForView; // eax
  unsigned int v9; // ebx
  IShellPositionerPriority *ptr; // rbx
  SHELL_POSITIONER_TYPE v11; // edi
  IShellPositionerPriority_vtbl *v12; // rax
  SHELL_POSITIONER_TYPE v13; // ebx
  bool v14; // r8
  OverlayModeTelemetry::ExitCompactOverlayModeForView *v15; // rax
  HRESULT v16; // eax
  HRESULT v17; // edx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+20h] [rbp-E0h] BYREF
  OverlayModeTelemetry::CompactOverlayExitReason v20; // [rsp+28h] [rbp-D8h] BYREF
  IApplicationView *v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  OverlayModeTelemetry::ExitCompactOverlayModeForView activity; // [rsp+40h] [rbp-C0h] BYREF
  OverlayModeTelemetry::ExitCompactOverlayModeForView result; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v21[1] = (IApplicationView *)-2LL;
  v21[0] = view;
  priority.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, view, &priority.ptr_);
  v9 = PositionerPriorityForView;
  if ( PositionerPriorityForView >= 0 )
  {
    ptr = priority.ptr_;
    v11 = priority.ptr_->GetCurrentPositioner(priority.ptr_);
    v12 = ptr->__vftable;
    if ( remove )
      v12->RemovePositioner(ptr, (SHELL_POSITIONER_TYPE)positionerType);
    else
      v12->AddPositioner(ptr, (SHELL_POSITIONER_TYPE)positionerType);
    v13 = ptr->GetCurrentPositioner(ptr);
    if ( v13 != v11 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        &activity,
        "ExitCompactOverlayModeForView",
        v14);
      activity.__vftable = (OverlayModeTelemetry::ExitCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::ExitCompactOverlayModeForView::`vftable';
      if ( v11 == SPT_COMPACTOVERLAY )
      {
        v20 = FileDecrypt;
        v15 = OverlayModeTelemetry::ExitCompactOverlayModeForView::Start<IApplicationView * &,enum OverlayModeTelemetry::CompactOverlayExitReason>(
                &result,
                v21,
                &v20);
        OverlayModeTelemetry::ExitCompactOverlayModeForView::operator=(&activity, v15);
        OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView(&result);
      }
      v16 = ShellPositionerManager::PerformPositionerHandoff(this, view, v11, v13);
      v9 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x317u,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          v16);
        OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView(&activity);
        goto LABEL_15;
      }
      if ( activity.m_pActivityData->m_State == Started )
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &activity,
          v17);
      OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView(&activity);
    }
    ShellPositionerManager::PersistPositionerPriority(this, view);
    v9 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2FCu,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    PositionerPriorityForView);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
  return v9;
}
