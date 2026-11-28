/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18006BE30
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D390 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x180072C70 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180418BF4 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        _GUID *riid,
        void **ppv)
{
  ICallingProcessInfo *ptr; // rdi
  int v8; // eax
  HRESULT v9; // ebx
  SHELL_POSITIONER_TYPE v10; // r15d
  ICallingProcessInfo *v11; // rcx
  __int64 (__fastcall *OpenCallerProcessHandle)(PositionerPriority *); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  int Service; // eax
  HRESULT (__fastcall *GetPositioner)(IPerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  HRESULT Positioner; // eax
  IPerMonitorShellPositionerManager *v17; // rcx
  IImmersiveMonitor *v18; // rcx
  HRESULT v20; // r9d
  unsigned int v21; // edx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const _GUID *v24; // rdx
  HRESULT Instance; // eax
  const _GUID *v26; // rdx
  HRESULT v27; // eax
  unsigned int v28; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v30; // [rsp+38h] [rbp-18h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v33; // [rsp+98h] [rbp+48h] BYREF
  _GUID *v34; // [rsp+A0h] [rbp+50h]
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+A8h] [rbp+58h] BYREF

  v34 = riid;
  v31 = -2LL;
  ptr = 0LL;
  *ppv = 0LL;
  monitor.ptr_ = 0LL;
  v8 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v9 = v8;
  if ( v8 < 0 )
  {
    v20 = v8;
    v21 = 401;
LABEL_37:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v20);
    goto LABEL_20;
  }
  v10 = SPT_INVALID;
  v30.ptr_ = 0LL;
  v33.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&v33) >= 0 )
    goto LABEL_3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  v33.ptr_ = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v24, (void **)&v33.ptr_);
      if ( Instance >= 0 )
        goto LABEL_32;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D3u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  v27 = PositionerPriority_CreateInstance((_TABLETMODESTATE)this->_rgPublish._parrayT, v26, (void **)&v33.ptr_);
  v9 = v27;
  if ( v27 < 0 )
  {
    v28 = 831;
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
    goto LABEL_8;
  }
LABEL_32:
  v27 = view->SetPositionerPriority(view, (IShellPositionerPriority *)v33.ptr_);
  v9 = v27;
  if ( v27 < 0 )
  {
    v28 = 835;
    goto LABEL_31;
  }
LABEL_3:
  ptr = v33.ptr_;
  if ( v33.ptr_ )
  {
    v33.ptr_->AddRef(v33.ptr_);
    ptr = v33.ptr_;
  }
  v30.ptr_ = ptr;
  v11 = v33.ptr_;
  if ( v33.ptr_ )
  {
    v33.ptr_ = 0LL;
    v11->Release(v11);
  }
  v9 = 0;
LABEL_8:
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x329u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
  }
  else
  {
    OpenCallerProcessHandle = (__int64 (__fastcall *)(PositionerPriority *))ptr->OpenCallerProcessHandle;
    if ( OpenCallerProcessHandle == PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = (unsigned int)PositionerPriority::GetCurrentPositioner((PositionerPriority *)ptr);
    else
      CurrentPositioner = (unsigned int)OpenCallerProcessHandle((PositionerPriority *)ptr);
    v10 = CurrentPositioner;
    v30.ptr_ = 0LL;
    ptr->Release(ptr);
    v9 = 0;
  }
  if ( v9 < 0 )
  {
    v20 = v9;
    v21 = 404;
    goto LABEL_37;
  }
  perMonitorShellPositionerManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              monitor.ptr_,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&perMonitorShellPositionerManager.ptr_);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x197u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Service);
  }
  else
  {
    GetPositioner = perMonitorShellPositionerManager.ptr_->GetPositioner;
    if ( (char *)GetPositioner == (char *)PerMonitorShellPositionerManager::GetPositioner )
      Positioner = PerMonitorShellPositionerManager::GetPositioner(
                     (PerMonitorShellPositionerManager *)perMonitorShellPositionerManager.ptr_,
                     v10,
                     v34,
                     ppv);
    else
      Positioner = GetPositioner(perMonitorShellPositionerManager.ptr_, v10, v34, ppv);
    v9 = Positioner;
    if ( Positioner < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x199u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Positioner);
  }
  v17 = perMonitorShellPositionerManager.ptr_;
  if ( perMonitorShellPositionerManager.ptr_ )
  {
    perMonitorShellPositionerManager.ptr_ = 0LL;
    v17->Release(v17);
  }
LABEL_20:
  v18 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    v18->Release(v18);
  }
  return (unsigned int)v9;
}
