/*
 * XREFs of ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18041D974
 * Callers:
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CCACC (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD5FC (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD69C (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804AE8B4 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::GetOperableViews(
        TabletModePositioner *this,
        IImmersiveMonitor *monitor,
        IObjectArray **viewArray)
{
  IShellPositionerManager *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const _GUID *v8; // rdx
  int v9; // ecx
  HRESULT Instance; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IObjectArray> controlledViewArray; // [rsp+30h] [rbp-50h] BYREF
  ObjectArrayAdapter<IApplicationView> v15; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v17; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectCollection> operableViewCollection; // [rsp+A0h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView; // [rsp+B8h] [rbp+38h] BYREF

  ptr = this->m_shellPositionerManager.ptr_;
  controlledViewArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&controlledViewArray);
  v6 = ptr->GetViewsForPositioner(ptr, SPT_TABLET, monitor, &controlledViewArray.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    operableViewCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&operableViewCollection);
    Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&operableViewCollection.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&v15, controlledViewArray.ptr_);
      ObjectArrayAdapter<IApplicationView>::begin(&v15, &result);
      ObjectArrayAdapter<IApplicationView>::end(&v15, &v17);
      while ( result.m_index != v17.m_index || result.m_adapter != v17.m_adapter )
      {
        ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&result, &appView);
        if ( TabletModePositionerHelpers::IsOperableView(appView.ptr_) )
        {
          v12 = operableViewCollection.ptr_->AddObject(operableViewCollection.ptr_, appView.ptr_);
          v7 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x73Fu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v12);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
            ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v17);
            ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v15);
            goto LABEL_16;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
        ++result.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
      }
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v17);
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v15);
      Instance = operableViewCollection.ptr_->QueryInterface(
                   operableViewCollection.ptr_,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   (void **)viewArray);
      v7 = Instance;
      if ( Instance < 0 )
      {
        v11 = 1858;
        goto LABEL_5;
      }
      v7 = 0;
    }
    else
    {
      v11 = 1849;
LABEL_5:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        Instance);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&operableViewCollection);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x736u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&controlledViewArray);
  return v7;
}
