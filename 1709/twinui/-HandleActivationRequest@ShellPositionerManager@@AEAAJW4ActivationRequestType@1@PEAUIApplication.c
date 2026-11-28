/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4
 * Callers:
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004B0C0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004B180 (-ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180042DE0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180042EE0 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A3A4 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x18004BE00 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180050E04 (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1803E098C (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E352C (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *this,
        ShellPositionerManager::ActivationRequestType type,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        IUnknown *unknownPropertySet)
{
  IShellPositionerPriority *ptr; // rdi
  IUnknown *v9; // rcx
  HRESULT v10; // ebx
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  SHELL_POSITIONER_TYPE v13; // r12d
  HRESULT (__fastcall *Clone)(IShellPositionerPriority *, IShellPositionerPriority **); // rax
  HRESULT v15; // eax
  IUnknown *v16; // r15
  HRESULT updated; // eax
  __int64 (*v18)(void); // rax
  SHELL_POSITIONER_TYPE v19; // eax
  SHELL_POSITIONER_TYPE newPositionerType; // r14d
  int PositionerForMonitor; // eax
  int v22; // eax
  _DWORD *v23; // rdx
  ShellPositionerTelemetry *v24; // rcx
  HRESULT (__fastcall *ControlGainedForActivation)(IShellPositionerViewHandoff *, IApplicationView *, SHELL_POSITIONER_TYPE, IUnknown *); // rax
  int v26; // eax
  IShellPositionerViewHandoff *v27; // rcx
  IShellPositionerPriority *v28; // rcx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const _GUID *v32; // rdx
  IUnknown *v33; // rdx
  HRESULT v34; // eax
  HRESULT (__fastcall *InitializePosition)(IShellPositionerViewHandoff *, IApplicationView *, IUnknown *); // rax
  int v36; // eax
  HRESULT Instance; // eax
  unsigned int v38; // edx
  HRESULT v39; // r9d
  ShellPositionerManager *v40; // rcx
  HRESULT v41; // eax
  unsigned int v42; // edx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> newPriority; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> oldPriority; // [rsp+40h] [rbp-30h]
  LPVOID Context[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v47; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IUnknown> handoffContextUnk; // [rsp+C0h] [rbp+50h] BYREF

  Context[1] = (LPVOID)-2LL;
  ptr = 0LL;
  oldPriority.ptr_ = 0LL;
  handoffContextUnk.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&handoffContextUnk) >= 0 )
    goto LABEL_2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handoffContextUnk);
  handoffContextUnk.ptr_ = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v32, (void **)&handoffContextUnk.ptr_);
      if ( Instance >= 0 )
        goto LABEL_42;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D6u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handoffContextUnk);
  v34 = PositionerPriority_CreateInstance(this->m_tabletMode, v33, (void **)&handoffContextUnk.ptr_);
  v10 = v34;
  if ( v34 < 0 )
  {
    v38 = 834;
    goto LABEL_51;
  }
LABEL_42:
  v34 = view->SetPositionerPriority(view, (IShellPositionerPriority *)handoffContextUnk.ptr_);
  v10 = v34;
  if ( v34 < 0 )
  {
    v38 = 838;
LABEL_51:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v38,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v34);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handoffContextUnk);
    goto LABEL_7;
  }
LABEL_2:
  ptr = (IShellPositionerPriority *)handoffContextUnk.ptr_;
  if ( handoffContextUnk.ptr_ )
  {
    handoffContextUnk.ptr_->AddRef(handoffContextUnk.ptr_);
    ptr = (IShellPositionerPriority *)handoffContextUnk.ptr_;
  }
  oldPriority.ptr_ = ptr;
  v9 = handoffContextUnk.ptr_;
  if ( handoffContextUnk.ptr_ )
  {
    handoffContextUnk.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = 0;
LABEL_7:
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1ECu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v10);
    goto LABEL_36;
  }
  GetCurrentPositioner = ptr->GetCurrentPositioner;
  if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
    CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)ptr);
  else
    CurrentPositioner = GetCurrentPositioner(ptr);
  v13 = CurrentPositioner;
  newPriority.ptr_ = 0LL;
  Clone = ptr->Clone;
  if ( (char *)Clone == (char *)PositionerPriority::Clone )
    v15 = PositionerPriority::Clone((PositionerPriority *)ptr, &newPriority.ptr_);
  else
    v15 = Clone(ptr, &newPriority.ptr_);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F2u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v15);
  }
  else
  {
    v16 = unknownPropertySet;
    updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(
                this,
                (PositionerPriority *)newPriority.ptr_,
                view,
                monitor,
                unknownPropertySet);
    v10 = updated;
    if ( updated >= 0 )
    {
      v18 = (__int64 (*)(void))newPriority.ptr_->GetCurrentPositioner;
      if ( (char *)v18 == (char *)PositionerPriority::GetCurrentPositioner )
        v19 = PositionerPriority::GetCurrentPositioner((PositionerPriority *)newPriority.ptr_);
      else
        v19 = (unsigned int)v18();
      newPositionerType = v19;
      newPositioner.ptr_ = 0LL;
      PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                               v19,
                               monitor,
                               &GUID_ee010e17_919a_4068_868b_675acf787303,
                               (void **)&newPositioner.ptr_);
      v10 = PositionerForMonitor;
      if ( PositionerForMonitor < 0 )
      {
        v39 = PositionerForMonitor;
        v42 = 506;
      }
      else
      {
        if ( newPositioner.ptr_->ShouldBlockActivation(newPositioner.ptr_, view, v16) )
        {
          v10 = -2147467260;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1FDu,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            -2147467260);
          goto LABEL_32;
        }
        v22 = view->SetPositionerPriority(view, newPriority.ptr_);
        v10 = v22;
        if ( v22 < 0 )
        {
          v39 = v22;
          v42 = 512;
        }
        else
        {
          if ( type )
          {
            if ( newPositionerType != v13 )
            {
              handoffContextUnk.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
              v41 = ShellPositionerManager::SendControlLostToPositioner(
                      v40,
                      view,
                      monitor,
                      v13,
                      newPositionerType,
                      &handoffContextUnk.ptr_);
              v10 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x208u,
                  "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                  v41);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
                goto LABEL_32;
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
            }
            InitOnceBeginInitialize(
              &`ShellPositionerTelemetry::Instance'::`2'::wrapper,
              0,
              (PBOOL)&handoffContextUnk,
              Context);
            if ( LODWORD(handoffContextUnk.ptr_) )
            {
              v47.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ShellPositionerTelemetry::Instance'::`2'::wrapper;
              Context[0] = &qword_1806360D0;
              qword_1806360D0 = (__int64)ImmersiveIconsLogging::`vftable';
              atexit(lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
              v47.m_flags = 0;
              wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v47);
            }
            v23 = (_DWORD *)*((_QWORD *)Context[0] + 1);
            if ( v23 && *v23 )
            {
              InitOnceBeginInitialize(
                &`ShellPositionerTelemetry::Instance'::`2'::wrapper,
                0,
                (PBOOL)&handoffContextUnk,
                Context);
              if ( LODWORD(handoffContextUnk.ptr_) )
              {
                v47.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ShellPositionerTelemetry::Instance'::`2'::wrapper;
                Context[0] = &qword_1806360D0;
                qword_1806360D0 = (__int64)ImmersiveIconsLogging::`vftable';
                atexit(lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
                v47.m_flags = 0;
                wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v47);
              }
              ShellPositionerTelemetry::PositionViewForActivation_(v24, view, newPositionerType);
            }
            ControlGainedForActivation = newPositioner.ptr_->ControlGainedForActivation;
            if ( (char *)ControlGainedForActivation == (char *)CDesktopPositioner::ControlGainedForActivation )
              v26 = CDesktopPositioner::ControlGainedForActivation(
                      (CDesktopPositioner *)newPositioner.ptr_,
                      view,
                      v13,
                      v16);
            else
              v26 = ControlGainedForActivation(newPositioner.ptr_, view, v13, v16);
            v10 = v26;
            if ( v26 >= 0 )
              goto LABEL_31;
            v42 = 532;
          }
          else
          {
            InitializePosition = newPositioner.ptr_->InitializePosition;
            if ( (char *)InitializePosition == (char *)CDesktopPositioner::InitializePosition )
              v36 = CDesktopPositioner::InitializePosition((CDesktopPositioner *)newPositioner.ptr_, view, v16);
            else
              v36 = InitializePosition(newPositioner.ptr_, view, v16);
            v10 = v36;
            if ( v36 >= 0 )
            {
LABEL_31:
              v10 = 0;
              goto LABEL_32;
            }
            v42 = 526;
          }
          v39 = v10;
        }
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v42,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v39);
LABEL_32:
      v27 = newPositioner.ptr_;
      if ( newPositioner.ptr_ )
      {
        newPositioner.ptr_ = 0LL;
        v27->Release(v27);
      }
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F5u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      updated);
  }
LABEL_34:
  v28 = newPriority.ptr_;
  if ( newPriority.ptr_ )
  {
    newPriority.ptr_ = 0LL;
    v28->Release(v28);
  }
LABEL_36:
  if ( ptr )
  {
    oldPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v10;
}
