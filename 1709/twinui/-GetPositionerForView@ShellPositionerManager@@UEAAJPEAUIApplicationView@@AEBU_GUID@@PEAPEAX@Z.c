/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A820
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A3A4 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E352C (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v8; // eax
  HRESULT v9; // edi
  ICallingProcessInfo *ptr; // rbx
  ICallingProcessInfo *v11; // rcx
  HRESULT (__fastcall *OpenCallerProcessHandle)(ICallingProcessInfo *, unsigned int, void **); // rax
  __int64 v13; // rax
  SHELL_POSITIONER_TYPE v14; // edi
  IImmersiveMonitor *v15; // rbx
  HRESULT (__fastcall *v16)(PerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  CSRWLock *v17; // rcx
  HRESULT v18; // eax
  CSRWLock *psrwLock; // rcx
  IImmersiveMonitor *v20; // rcx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const _GUID *v24; // rdx
  HRESULT Instance; // eax
  IUnknown *v26; // rdx
  HRESULT v27; // eax
  unsigned int v28; // edx
  HRESULT v29; // r9d
  unsigned int v30; // edx
  HRESULT Service; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v33; // [rsp+38h] [rbp-18h] BYREF
  __int64 v34; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v36; // [rsp+98h] [rbp+48h] BYREF
  CAutoSRWSharedLock v37; // [rsp+A8h] [rbp+58h] BYREF

  v34 = -2LL;
  *ppv = 0LL;
  monitor.ptr_ = 0LL;
  v8 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19Bu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v8);
    goto LABEL_22;
  }
  ptr = 0LL;
  v33.ptr_ = 0LL;
  v36.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&v36) >= 0 )
    goto LABEL_3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
  v36.ptr_ = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v24, (void **)&v36.ptr_);
      if ( Instance >= 0 )
        goto LABEL_35;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D6u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
  v27 = PositionerPriority_CreateInstance((_TABLETMODESTATE)LODWORD(this->_rgPublish._parray), v26, (void **)&v36.ptr_);
  v9 = v27;
  if ( v27 < 0 )
  {
    v28 = 834;
    goto LABEL_37;
  }
LABEL_35:
  v27 = view->SetPositionerPriority(view, (IShellPositionerPriority *)v36.ptr_);
  v9 = v27;
  if ( v27 >= 0 )
  {
LABEL_3:
    ptr = v36.ptr_;
    if ( v36.ptr_ )
    {
      v36.ptr_->AddRef(v36.ptr_);
      ptr = v36.ptr_;
    }
    v33.ptr_ = ptr;
    v11 = v36.ptr_;
    if ( v36.ptr_ )
    {
      v36.ptr_ = 0LL;
      v11->Release(v11);
    }
    goto LABEL_7;
  }
  v28 = 838;
LABEL_37:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v28,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v27);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x32Cu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19Eu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v9);
    goto LABEL_22;
  }
LABEL_7:
  OpenCallerProcessHandle = ptr->OpenCallerProcessHandle;
  if ( (char *)OpenCallerProcessHandle == (char *)PositionerPriority::GetCurrentPositioner )
  {
    AcquireSRWLockShared((PSRWLOCK)&ptr[3]);
    v37._psrwLock = (CSRWLock *)&ptr[3];
    v13 = 7LL;
    do
    {
      if ( *((_BYTE *)&ptr[3].__vftable + v13 + 7) )
      {
        v14 = v13 - 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v37);
        goto LABEL_13;
      }
      --v13;
    }
    while ( v13 );
    if ( ptr != (ICallingProcessInfo *)-24LL )
      ReleaseSRWLockShared((PSRWLOCK)&ptr[3]);
    v14 = SPT_DESKTOP;
  }
  else
  {
    v14 = ((unsigned int (__fastcall *)(ICallingProcessInfo *))OpenCallerProcessHandle)(ptr);
  }
LABEL_13:
  v33.ptr_ = 0LL;
  ptr->Release(ptr);
  v15 = monitor.ptr_;
  v37._psrwLock = 0LL;
  if ( IUnknown_QueryService(
         monitor.ptr_,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         (void **)&v37._psrwLock) < 0 )
  {
    Service = IUnknown_QueryService(v15, &c_positionersSIDs + (int)v14, riid, ppv);
    v9 = Service;
    if ( Service >= 0 )
    {
LABEL_19:
      psrwLock = v37._psrwLock;
      if ( v37._psrwLock )
      {
        v37._psrwLock = 0LL;
        (*(void (__fastcall **)(CSRWLock *))(psrwLock->m_SRWLock.Value + 16))(psrwLock);
      }
      goto LABEL_21;
    }
    v29 = Service;
    v30 = 1030;
  }
  else
  {
    v16 = *(HRESULT (__fastcall **)(PerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **))(v37._psrwLock->m_SRWLock.Value + 24);
    if ( v16 == PerMonitorShellPositionerManager::GetPositioner )
    {
      v17 = &v37._psrwLock[v14];
      if ( v17[2].m_SRWLock.Value )
      {
        v18 = (**(__int64 (__fastcall ***)(unsigned __int64, const _GUID *, void **))v17[2].m_SRWLock.Value)(
                v17[2].m_SRWLock.Value,
                riid,
                ppv);
        v9 = v18;
        if ( v18 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x34u,
            "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
            v18);
      }
      else
      {
        v9 = -2147319765;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x33u,
          "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
          -2147319765);
      }
    }
    else
    {
      v9 = v16((PerMonitorShellPositionerManager *)v37._psrwLock, v14, riid, ppv);
    }
    if ( v9 >= 0 )
      goto LABEL_19;
    v29 = v9;
    v30 = 1023;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v30,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v37);
  if ( v9 >= 0 )
  {
LABEL_21:
    v9 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1A0u,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v9);
LABEL_22:
  v20 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    v20->Release(v20);
  }
  return (unsigned int)v9;
}
