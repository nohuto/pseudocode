/*
 * XREFs of ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x1804581D4
 * Callers:
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180456500 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x18045D238 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA338 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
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
  ObjectArrayAdapter<IImmersiveMonitor> v15; // [rsp+38h] [rbp-48h] BYREF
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
      ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v15, controlledViewArray.ptr_);
      ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v15, &result);
      ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v15, &v17);
      while ( result.m_index != v17.m_index || result.m_adapter != v17.m_adapter )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
          (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&appView);
        if ( TabletModePositionerHelpers::IsOperableView(appView.ptr_) )
        {
          v12 = operableViewCollection.ptr_->AddObject(operableViewCollection.ptr_, appView.ptr_);
          v7 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x755u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v12);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
            ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v17);
            ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
            ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v15);
            goto LABEL_16;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
        ++result.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
      }
      ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v17);
      ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
      ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v15);
      Instance = operableViewCollection.ptr_->QueryInterface(
                   operableViewCollection.ptr_,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   (void **)viewArray);
      v7 = Instance;
      if ( Instance < 0 )
      {
        v11 = 1880;
        goto LABEL_5;
      }
      v7 = 0;
    }
    else
    {
      v11 = 1871;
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
      0x74Cu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&controlledViewArray);
  return v7;
}
