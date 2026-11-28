/*
 * XREFs of ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041E18C
 * Callers:
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18041B060 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18041BBAC (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x18041CE88 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041E140 (-InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x18041F100 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x18041F720 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x180422B74 (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x180422C34 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180427BE4 (-AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180429908 (-WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180429A98 (-AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18042A644 (-BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18042BE40 (-TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C690 (-PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitLayoutOperationHelper(
        TabletModePositioner *this,
        const _GUID *rclsid,
        const _GUID *riid,
        void **ppv)
{
  __int64 v5; // rax
  __int64 v8; // rax
  const _GUID *v9; // rcx
  HRESULT Instance; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  __int64 v13; // rax
  const _GUID *v14; // rcx
  __int64 v15; // rax
  const _GUID *v16; // rcx
  __int64 v17; // rax
  const _GUID *v18; // rcx
  __int64 v19; // rax
  const _GUID *v20; // rcx
  __int64 v21; // rax
  const _GUID *v22; // rcx
  IAppLayout *ptr; // rbx
  HRESULT v24; // eax
  unsigned int v25; // edx
  Microsoft::WRL::ComPtr<IAppLayout> oldAppLayout; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayoutOperationBuilder> layoutOp; // [rsp+68h] [rbp+38h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&rclsid->Data1;
  layoutOp.ptr_ = 0LL;
  v8 = v5 - *(_QWORD *)&CLSID_AppSwitchOperation.Data1;
  if ( !v8 )
    v8 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_AppSwitchOperation.Data4;
  if ( v8 )
  {
    v13 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_WindowArrangementOperation.Data1;
    if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_WindowArrangementOperation.Data1 )
      v13 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_WindowArrangementOperation.Data4;
    if ( v13 )
    {
      v15 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_AppResizeOperation.Data1;
      if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_AppResizeOperation.Data1 )
        v15 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_AppResizeOperation.Data4;
      if ( v15 )
      {
        v17 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_BackOperation.Data1;
        if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_BackOperation.Data1 )
          v17 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_BackOperation.Data4;
        if ( v17 )
        {
          v19 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1;
          if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1 )
            v19 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_TabletModePositionerOperation.Data4;
          if ( v19 )
          {
            v21 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_PPILayoutOperation.Data1;
            if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_PPILayoutOperation.Data1 )
              v21 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_PPILayoutOperation.Data4;
            if ( v21 )
            {
              v11 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x819u,
                "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                -2147024809);
              goto LABEL_40;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
            Instance = PPILayoutOperation_CreateInstance(v22, (void **)&layoutOp.ptr_);
            v11 = Instance;
            if ( Instance < 0 )
            {
              v12 = 2068;
              goto LABEL_31;
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
            Instance = TabletModePositionerOperation_CreateInstance(v20, (void **)&layoutOp.ptr_);
            v11 = Instance;
            if ( Instance < 0 )
            {
              v12 = 2064;
              goto LABEL_31;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
          Instance = BackOperation_CreateInstance(v18, (void **)&layoutOp.ptr_);
          v11 = Instance;
          if ( Instance < 0 )
          {
            v12 = 2060;
            goto LABEL_31;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
        Instance = AppResizeOperation_CreateInstance(v16, (void **)&layoutOp.ptr_);
        v11 = Instance;
        if ( Instance < 0 )
        {
          v12 = 2056;
          goto LABEL_31;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
      Instance = WindowArrangementOperation_CreateInstance(v14, (void **)&layoutOp.ptr_);
      v11 = Instance;
      if ( Instance < 0 )
      {
        v12 = 2052;
        goto LABEL_31;
      }
    }
LABEL_32:
    oldAppLayout.ptr_ = 0LL;
    ptr = this->m_appLayout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
    v24 = ptr->Clone(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&oldAppLayout.ptr_);
    v11 = v24;
    if ( v24 >= 0 )
    {
      layoutOp.ptr_->SetOldAppLayout(layoutOp.ptr_, oldAppLayout.ptr_);
      IUnknown_SetSite(layoutOp.ptr_, this);
      v24 = layoutOp.ptr_->QueryInterface(layoutOp.ptr_, riid, ppv);
      v11 = v24;
      if ( v24 >= 0 )
      {
        v11 = 0;
        goto LABEL_38;
      }
      v25 = 2087;
    }
    else
    {
      v25 = 2078;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v24);
LABEL_38:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  Instance = AppSwitchOperation_CreateInstance(v9, (void **)&layoutOp.ptr_);
  v11 = Instance;
  if ( Instance >= 0 )
    goto LABEL_32;
  v12 = 2048;
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    Instance);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return v11;
}
