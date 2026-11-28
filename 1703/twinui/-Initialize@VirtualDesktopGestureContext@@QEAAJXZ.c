/*
 * XREFs of ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18048AC40
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18048BCD0 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B9498 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B94C0 (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800B950C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVirtualDesktopGestureWindow@@@12@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x180488FD0 (--$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDe.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18048B080 (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall VirtualDesktopGestureContext::Initialize(VirtualDesktopGestureContext *this)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edi
  IObjectArray *v5; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned __int64 v9; // r8
  HRESULT v10; // r9d
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *v12; // r8
  IImmersiveMonitor *v13; // rcx
  char v14; // al
  IImmersiveMonitor *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // rsi
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> monitors; // [rsp+50h] [rbp-B8h] BYREF
  IObjectArray *isConnected; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator result; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  ObjectArrayAdapter<IImmersiveMonitor> v25; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h] BYREF
  HMONITOR__ *monitorHandle; // [rsp+98h] [rbp-70h]
  HMONITOR__ *arg6; // [rsp+A0h] [rbp-68h] BYREF
  IImmersiveSettingsCache *arg4; // [rsp+A8h] [rbp-60h] BYREF
  IApplicationViewCollection *arg3; // [rsp+B0h] [rbp-58h] BYREF
  ISwitchThumbnailDeviceManager *arg2; // [rsp+B8h] [rbp-50h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v32; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-30h]
  Geometry::CRect monitorRect; // [rsp+E0h] [rbp-28h] BYREF
  tagTOUCH_PAD_PARAMETERS_V0 touchPadParameters; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v36; // [rsp+108h] [rbp+0h]
  void *retaddr; // [rsp+130h] [rbp+28h]

  *(_QWORD *)&monitorRect.left = -2LL;
  isConnected = 0LL;
  ptr = this->m_monitorManager.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&isConnected);
  v3 = ptr->GetMonitorArray(ptr, &isConnected);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1D7u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v3);
    goto LABEL_38;
  }
  monitors.ptr_ = (IObjectArray *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&v26,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&monitors);
  *(_QWORD *)&touchPadParameters.cursorSpeed = 0LL;
  v36 = 0LL;
  *(_QWORD *)&touchPadParameters.aAPThreshold = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&touchPadParameters.aAPThreshold) )
    this->m_reverseScrollDirection = (unsigned __int8)(*((_BYTE *)&touchPadParameters + 20) & 8) >> 3;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v25, isConnected);
  ObjectArrayAdapter<IImmersiveMonitor>::begin(
    &v25,
    (ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&result.m_currentObject);
  ObjectArrayAdapter<IImmersiveMonitor>::end(
    &v25,
    (ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&v32.m_currentObject);
  while ( 1 )
  {
    if ( LODWORD(result.m_currentObject.ptr_) == LODWORD(v32.m_currentObject.ptr_) && v24 == v33 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v32.m_adapter);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_adapter);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
      v14 = 0;
      LOBYTE(monitorHandle) = 0;
      v4 = 0;
      goto LABEL_34;
    }
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result.m_currentObject,
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&monitors);
    v5 = monitors.ptr_;
    v6 = ((__int64 (__fastcall *)(IObjectArray *, ObjectArrayAdapter<IImmersiveMonitor>::Iterator *))monitors.ptr_->__vftable[1].AddRef)(
           monitors.ptr_,
           &result);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1EBu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v6);
      goto LABEL_23;
    }
    if ( result.m_index )
      break;
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitors);
    ++LODWORD(result.m_currentObject.ptr_);
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject((ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&result.m_currentObject);
  }
  *(_QWORD *)&monitorRect.right = 0LL;
  *(_QWORD *)&touchPadParameters.versionNumber = 0LL;
  v7 = ((__int64 (__fastcall *)(IObjectArray *, int *))v5->__vftable[1].GetAt)(v5, &monitorRect.right);
  v4 = v7;
  if ( v7 < 0 )
  {
    v16 = 494;
    goto LABEL_32;
  }
  v7 = ((__int64 (__fastcall *)(IObjectArray *, HMONITOR__ **))v5->__vftable[1].QueryInterface)(v5, &arg6);
  v4 = v7;
  if ( v7 < 0 )
  {
    v16 = 497;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v7);
    goto LABEL_33;
  }
  arg4 = this->m_settingsCache.ptr_;
  arg3 = this->m_appViewCollection.ptr_;
  arg2 = this->m_thumbnailDeviceManager.ptr_;
  *(_QWORD *)&v32.m_index = this->m_desktopManager.ptr_;
  Microsoft::WRL::Details::Make<VirtualDesktopGestureWindow,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
    (Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *)&monitor,
    (IVirtualDesktopManagerInternal **)&v32,
    &arg2,
    &arg3,
    &arg4,
    (Geometry::CRect *)&monitorRect.right,
    &arg6);
  if ( monitor.ptr_ )
  {
    v8 = VirtualDesktopGestureWindow::Initialize((VirtualDesktopGestureWindow *)monitor.ptr_);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F5u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v8);
      goto LABEL_28;
    }
    v10 = 0;
    celem = this->m_windows._celem;
    if ( celem != this->m_windows._celemCapacity
      || (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_windows,
                  celem + 1,
                  v9),
          v10 >= 0) )
    {
      v12 = (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->m_windows._parray[this->m_windows._celem++];
      if ( v12 )
      {
        v12->ptr_ = 0LL;
        if ( v12 != &monitor )
        {
          v12->ptr_ = monitor.ptr_;
          monitor.ptr_ = 0LL;
        }
      }
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1F6u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v10);
      DestroyWindow((HWND)monitor.ptr_[1].__vftable);
      v4 = -2147024882;
      goto LABEL_28;
    }
    v13 = monitor.ptr_;
    if ( monitor.ptr_ )
    {
      monitor.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&v13[2]);
    }
    goto LABEL_23;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1F4u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    -2147024882);
LABEL_28:
  v15 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&v15[2]);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitors);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v32.m_adapter);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_adapter);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
  v14 = (char)monitorHandle;
LABEL_34:
  if ( v14 )
  {
    LOBYTE(monitorHandle) = 0;
    v17 = *(_QWORD *)(v26 + 72);
    v18 = v17 + 8LL * *(_QWORD *)(v26 + 80);
    while ( v17 != v18 )
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v17 + 8LL));
      v17 += 8LL;
    }
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&isConnected);
  return v4;
}
