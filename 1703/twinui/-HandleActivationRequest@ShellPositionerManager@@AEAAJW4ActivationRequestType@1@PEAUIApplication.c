/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684
 * Callers:
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006CAD0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006CC50 (-ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180058940 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C19C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D390 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180070750 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800707F0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18009250C (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x180415F6C (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *this,
        ShellPositionerManager::ActivationRequestType type,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        IUnknown *unknownPropertySet)
{
  HRESULT PositionerPriorityForView; // eax
  int v9; // edi
  IShellPositionerPriority *ptr; // rbx
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  SHELL_POSITIONER_TYPE v13; // r12d
  __int64 (__fastcall *Clone)(PositionerPriority *, IShellPositionerPriority **); // rax
  int v15; // eax
  int updated; // eax
  __int64 (*v17)(void); // rax
  SHELL_POSITIONER_TYPE v18; // eax
  SHELL_POSITIONER_TYPE newPositionerType; // r14d
  int Service; // eax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Positioner; // eax
  IUnknown *v23; // rcx
  int v24; // eax
  ShellPositionerTelemetry *v25; // rcx
  HRESULT (__fastcall *ControlGainedForActivation)(IShellPositionerViewHandoff *, IApplicationView *, SHELL_POSITIONER_TYPE, IUnknown *); // rax
  int v27; // eax
  IShellPositionerViewHandoff *v28; // rcx
  IShellPositionerPriority *v29; // rcx
  HRESULT (__fastcall *InitializePosition)(IShellPositionerViewHandoff *, IApplicationView *, IUnknown *); // rax
  int v32; // eax
  HRESULT v33; // r9d
  unsigned int v34; // edx
  HRESULT v35; // r9d
  ShellPositionerManager *v36; // rcx
  HRESULT v37; // eax
  unsigned int v38; // edx
  Microsoft::WRL::ComPtr<IUnknown> handoffContextUnk; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> newPriority; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> oldPriority; // [rsp+48h] [rbp-28h] BYREF
  LPVOID Context[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v44; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  Context[1] = (LPVOID)-2LL;
  oldPriority.ptr_ = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, view, &oldPriority.ptr_);
  v9 = PositionerPriorityForView;
  ptr = oldPriority.ptr_;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E4u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerPriorityForView);
    goto LABEL_36;
  }
  GetCurrentPositioner = oldPriority.ptr_->GetCurrentPositioner;
  if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
    CurrentPositioner = (unsigned int)PositionerPriority::GetCurrentPositioner((PositionerPriority *)oldPriority.ptr_);
  else
    CurrentPositioner = GetCurrentPositioner(oldPriority.ptr_);
  v13 = CurrentPositioner;
  newPriority.ptr_ = 0LL;
  Clone = (__int64 (__fastcall *)(PositionerPriority *, IShellPositionerPriority **))ptr->Clone;
  if ( Clone == PositionerPriority::Clone )
    v15 = PositionerPriority::Clone((PositionerPriority *)ptr, &newPriority.ptr_);
  else
    v15 = Clone((PositionerPriority *)ptr, &newPriority.ptr_);
  v9 = v15;
  if ( v15 < 0 )
  {
    v33 = v15;
    v34 = 490;
  }
  else
  {
    updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(
                this,
                (PositionerPriority *)newPriority.ptr_,
                view,
                monitor,
                unknownPropertySet);
    v9 = updated;
    if ( updated >= 0 )
    {
      v17 = (__int64 (*)(void))newPriority.ptr_->GetCurrentPositioner;
      if ( (char *)v17 == (char *)PositionerPriority::GetCurrentPositioner )
        v18 = (unsigned int)PositionerPriority::GetCurrentPositioner((PositionerPriority *)newPriority.ptr_);
      else
        v18 = (unsigned int)v17();
      newPositionerType = v18;
      newPositioner.ptr_ = 0LL;
      handoffContextUnk.ptr_ = 0LL;
      Service = IUnknown_QueryService(
                  monitor,
                  &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
                  &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
                  (void **)&handoffContextUnk.ptr_);
      v9 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3FAu,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          Service);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handoffContextUnk);
      }
      else
      {
        QueryInterface = handoffContextUnk.ptr_->__vftable[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)PerMonitorShellPositionerManager::GetPositioner )
          Positioner = PerMonitorShellPositionerManager::GetPositioner(
                         (PerMonitorShellPositionerManager *)handoffContextUnk.ptr_,
                         newPositionerType,
                         &GUID_ee010e17_919a_4068_868b_675acf787303,
                         (void **)&newPositioner.ptr_);
        else
          Positioner = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))QueryInterface)(
                         handoffContextUnk.ptr_,
                         (unsigned int)newPositionerType,
                         &GUID_ee010e17_919a_4068_868b_675acf787303,
                         &newPositioner);
        v9 = Positioner;
        if ( Positioner < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x3FBu,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            Positioner);
        v23 = handoffContextUnk.ptr_;
        if ( handoffContextUnk.ptr_ )
        {
          handoffContextUnk.ptr_ = 0LL;
          v23->Release(v23);
        }
      }
      if ( v9 < 0 )
      {
        v38 = 498;
      }
      else
      {
        if ( newPositioner.ptr_->ShouldBlockActivation(newPositioner.ptr_, view, unknownPropertySet) )
        {
          v9 = -2147467260;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1F5u,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            -2147467260);
          goto LABEL_32;
        }
        v24 = view->SetPositionerPriority(view, newPriority.ptr_);
        v9 = v24;
        if ( v24 < 0 )
        {
          v35 = v24;
          v38 = 504;
LABEL_62:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v38,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            v35);
LABEL_32:
          v28 = newPositioner.ptr_;
          if ( newPositioner.ptr_ )
          {
            newPositioner.ptr_ = 0LL;
            v28->Release(v28);
          }
          goto LABEL_34;
        }
        if ( type )
        {
          if ( newPositionerType != v13 )
          {
            handoffContextUnk.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
            v37 = ShellPositionerManager::SendControlLostToPositioner(
                    v36,
                    view,
                    monitor,
                    v13,
                    newPositionerType,
                    &handoffContextUnk.ptr_);
            v9 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x200u,
                "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                v37);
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
            v44.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ShellPositionerTelemetry::Instance'::`2'::wrapper;
            Context[0] = &qword_180684F48;
            qword_180684F48 = (__int64)ImmersiveIconsLogging::`vftable';
            atexit(lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
            v44.m_flags = 0;
            wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v44);
          }
          if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context[0]) )
          {
            InitOnceBeginInitialize(
              &`ShellPositionerTelemetry::Instance'::`2'::wrapper,
              0,
              (PBOOL)&handoffContextUnk,
              Context);
            if ( LODWORD(handoffContextUnk.ptr_) )
            {
              v44.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ShellPositionerTelemetry::Instance'::`2'::wrapper;
              Context[0] = &qword_180684F48;
              qword_180684F48 = (__int64)ImmersiveIconsLogging::`vftable';
              atexit(lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
              v44.m_flags = 0;
              wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v44);
            }
            ShellPositionerTelemetry::PositionViewForActivation_(v25, view, newPositionerType);
          }
          ControlGainedForActivation = newPositioner.ptr_->ControlGainedForActivation;
          if ( (char *)ControlGainedForActivation == (char *)CDesktopPositioner::ControlGainedForActivation )
            v27 = CDesktopPositioner::ControlGainedForActivation(
                    (CDesktopPositioner *)newPositioner.ptr_,
                    view,
                    v13,
                    unknownPropertySet);
          else
            v27 = ControlGainedForActivation(newPositioner.ptr_, view, v13, unknownPropertySet);
          v9 = v27;
          if ( v27 >= 0 )
            goto LABEL_31;
          v38 = 524;
        }
        else
        {
          InitializePosition = newPositioner.ptr_->InitializePosition;
          if ( (char *)InitializePosition == (char *)CDesktopPositioner::InitializePosition )
            v32 = CDesktopPositioner::InitializePosition(
                    (CDesktopPositioner *)newPositioner.ptr_,
                    view,
                    unknownPropertySet);
          else
            v32 = InitializePosition(newPositioner.ptr_, view, unknownPropertySet);
          v9 = v32;
          if ( v32 >= 0 )
          {
LABEL_31:
            v9 = 0;
            goto LABEL_32;
          }
          v38 = 518;
        }
      }
      v35 = v9;
      goto LABEL_62;
    }
    v33 = updated;
    v34 = 493;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v34,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v33);
LABEL_34:
  v29 = newPriority.ptr_;
  if ( newPriority.ptr_ )
  {
    newPriority.ptr_ = 0LL;
    v29->Release(v29);
  }
LABEL_36:
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v9;
}
