/*
 * XREFs of ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C19C
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x180058B00 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D390 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006D6B0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007F9D0 (-ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180083A50 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForActivation(
        ShellPositionerManager *this,
        PositionerPriority *priority,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        IUnknown *unknownPropertySet)
{
  int Service; // eax
  unsigned int v9; // ebx
  SHELL_POSITIONER_TYPE v10; // edi
  HRESULT (__fastcall *GetPositioner)(IPerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  int v12; // eax
  int (__fastcall *GetMarshalSizeMax)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE); // rax
  int v14; // eax
  IShellPositionerViewHandoff *ptr; // rbx
  int (__fastcall *ShouldHandleActivation)(IShellPositionerViewHandoff *, IApplicationView *, IUnknown *); // rax
  int v17; // eax
  IPerMonitorShellPositionerManager *v18; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> positioner; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]

  v22 = -2LL;
  perMonitorShellPositionerManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              monitor,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&perMonitorShellPositionerManager.ptr_);
  v9 = Service;
  if ( Service >= 0 )
  {
    v10 = SPT_DESKTOP;
    while ( (unsigned int)v10 <= SPT_TABLET )
    {
LABEL_18:
      if ( (unsigned int)++v10 >= SPT_COUNT )
      {
        ShellPositionerManager::PersistPositionerPriority(this, view);
        v9 = 0;
        goto LABEL_20;
      }
    }
    positioner.ptr_ = 0LL;
    GetPositioner = perMonitorShellPositionerManager.ptr_->GetPositioner;
    if ( (char *)GetPositioner == (char *)PerMonitorShellPositionerManager::GetPositioner )
      v12 = PerMonitorShellPositionerManager::GetPositioner(
              (PerMonitorShellPositionerManager *)perMonitorShellPositionerManager.ptr_,
              v10,
              &GUID_ee010e17_919a_4068_868b_675acf787303,
              (void **)&positioner.ptr_);
    else
      v12 = GetPositioner(
              perMonitorShellPositionerManager.ptr_,
              v10,
              &GUID_ee010e17_919a_4068_868b_675acf787303,
              (void **)&positioner.ptr_);
    if ( v12 >= 0 )
    {
      GetMarshalSizeMax = (int (__fastcall *)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE))priority->GetMarshalSizeMax;
      if ( (char *)GetMarshalSizeMax == (char *)PositionerPriority::ContainsPositioner )
        v14 = PositionerPriority::ContainsPositioner(priority, v10);
      else
        v14 = GetMarshalSizeMax((IShellPositionerPriority *)priority, v10);
      if ( v14 )
      {
        if ( !positioner.ptr_->ShouldHandleActivation(positioner.ptr_, view, unknownPropertySet) )
          ((void (__fastcall *)(PositionerPriority *, _QWORD))priority->UnmarshalInterface)(priority, (unsigned int)v10);
      }
      else
      {
        ptr = positioner.ptr_;
        ShouldHandleActivation = positioner.ptr_->ShouldHandleActivation;
        if ( (char *)ShouldHandleActivation == (char *)SurfaceHubPositioner::ShouldHandleActivation )
        {
          v17 = SurfaceHubPositioner::ShouldHandleActivation(
                  (SurfaceHubPositioner *)positioner.ptr_,
                  view,
                  unknownPropertySet);
        }
        else
        {
          if ( (char *)ShouldHandleActivation == (char *)FullScreenPositioner::ShouldHandleActivation )
          {
            v17 = FullScreenPositioner::ShouldHandleActivation(
                    (FullScreenPositioner *)positioner.ptr_,
                    view,
                    unknownPropertySet);
          }
          else if ( (char *)ShouldHandleActivation == (char *)CompactOverlayPositioner::ShouldHandleActivation )
          {
            v17 = CompactOverlayPositioner::ShouldHandleActivation(
                    (CompactOverlayPositioner *)positioner.ptr_,
                    view,
                    unknownPropertySet);
          }
          else
          {
            v17 = ShouldHandleActivation(positioner.ptr_, view, unknownPropertySet);
          }
          ptr = positioner.ptr_;
        }
        if ( !v17 )
        {
LABEL_16:
          if ( ptr )
          {
            positioner.ptr_ = 0LL;
            ptr->Release(ptr);
          }
          goto LABEL_18;
        }
        ((void (__fastcall *)(PositionerPriority *, _QWORD))priority->MarshalInterface)(priority, (unsigned int)v10);
      }
    }
    ptr = positioner.ptr_;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x355u,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    Service);
LABEL_20:
  v18 = perMonitorShellPositionerManager.ptr_;
  if ( perMonitorShellPositionerManager.ptr_ )
  {
    perMonitorShellPositionerManager.ptr_ = 0LL;
    v18->Release(v18);
  }
  return v9;
}
