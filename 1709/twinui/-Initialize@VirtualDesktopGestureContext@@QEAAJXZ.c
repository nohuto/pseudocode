/*
 * XREFs of ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18044E830
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18044F860 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800A9B10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800A9B90 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800AE214 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVirtualDesktopGestureWindow@@@12@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x18044CB20 (--$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDe.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18044EC74 (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall VirtualDesktopGestureContext::Initialize(VirtualDesktopGestureContext *this)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edi
  char v5; // r14
  IImmersiveMonitor *v6; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v10; // r8
  HRESULT v11; // r9d
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v13; // r8
  VirtualDesktopGestureWindow *v14; // rcx
  VirtualDesktopGestureWindow *v15; // rcx
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v18; // rsi
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> result; // [rsp+48h] [rbp-C0h] BYREF
  IObjectArray *isConnected; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v23; // [rsp+68h] [rbp-A0h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> adapter; // [rsp+70h] [rbp-98h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v25; // [rsp+80h] [rbp-88h] BYREF
  HMONITOR__ *v26; // [rsp+98h] [rbp-70h] BYREF
  IImmersiveSettingsCache *v27; // [rsp+A0h] [rbp-68h] BYREF
  IApplicationViewCollection *v28; // [rsp+A8h] [rbp-60h] BYREF
  ISwitchThumbnailDeviceManager *v29; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::ScopeExitFn<<lambda_2632ea92d74be3647d816a2fd8855acb> > cleanupWindows; // [rsp+B8h] [rbp-50h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v31; // [rsp+C8h] [rbp-40h] BYREF
  const ObjectArrayAdapter<IImmersiveMonitor> *v32; // [rsp+E0h] [rbp-28h]
  Geometry::CRect monitorRect; // [rsp+E8h] [rbp-20h] BYREF
  tagTOUCH_PAD_PARAMETERS_V0 touchPadParameters; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v35; // [rsp+110h] [rbp+8h]
  void *retaddr; // [rsp+140h] [rbp+38h]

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
      0x1DBu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v3);
    goto LABEL_38;
  }
  *(_QWORD *)&cleanupWindows.m_shouldRun = this;
  v5 = 1;
  LOBYTE(v31.m_index) = 1;
  *(_QWORD *)&touchPadParameters.cursorSpeed = 0LL;
  v35 = 0LL;
  *(_QWORD *)&touchPadParameters.aAPThreshold = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&touchPadParameters.aAPThreshold) )
    this->m_reverseScrollDirection = (unsigned __int8)(*((_BYTE *)&touchPadParameters + 20) & 8) >> 3;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&adapter, isConnected);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(&v25, &adapter, 0);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(
    (ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&v31.m_currentObject,
    &adapter,
    adapter.m_count);
  while ( 1 )
  {
    if ( v25.m_index == LODWORD(v31.m_currentObject.ptr_) && v25.m_adapter == v32 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v31.m_adapter);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v25.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      v5 = 0;
      LOBYTE(v31.m_index) = 0;
      v4 = 0;
      goto LABEL_34;
    }
    v6 = v25.m_currentObject.ptr_;
    v23.ptr_ = (IAppLayoutItem *)v25.m_currentObject.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
    v7 = v6->IsConnected(v6, (int *)&monitor);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1EFu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v7);
      goto LABEL_23;
    }
    if ( LODWORD(monitor.ptr_) )
      break;
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v23);
    ++v25.m_index;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v25);
  }
  *(_QWORD *)&monitorRect.right = 0LL;
  *(_QWORD *)&touchPadParameters.versionNumber = 0LL;
  v8 = v6->GetDisplayRect(v6, (tagRECT *)&monitorRect.right);
  v4 = v8;
  if ( v8 < 0 )
  {
    v16 = 498;
    goto LABEL_32;
  }
  v8 = v6->GetHandle(v6, &v26);
  v4 = v8;
  if ( v8 < 0 )
  {
    v16 = 501;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v8);
    goto LABEL_33;
  }
  v27 = this->m_settingsCache.ptr_;
  v28 = this->m_appViewCollection.ptr_;
  v29 = this->m_thumbnailDeviceManager.ptr_;
  cleanupWindows.m_exitFunctor.__this = (VirtualDesktopGestureContext *const)this->m_desktopManager.ptr_;
  Microsoft::WRL::Details::Make<VirtualDesktopGestureWindow,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
    &result,
    (IVirtualDesktopManagerInternal **)&cleanupWindows,
    &v29,
    &v28,
    &v27,
    (Geometry::CRect *)&monitorRect.right,
    &v26);
  if ( result.ptr_ )
  {
    v9 = VirtualDesktopGestureWindow::Initialize(result.ptr_);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F9u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v9);
      goto LABEL_28;
    }
    v11 = 0;
    celem = this->m_windows._celem;
    if ( celem != this->m_windows._celemCapacity
      || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_windows,
                  celem + 1,
                  v10),
          v11 >= 0) )
    {
      v13 = &this->m_windows._parray[this->m_windows._celem++];
      if ( v13 )
      {
        v13->ptr_ = 0LL;
        if ( v13 != &result )
        {
          v13->ptr_ = result.ptr_;
          result.ptr_ = 0LL;
        }
      }
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1FAu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v11);
      DestroyWindow(result.ptr_->_hwnd);
      v4 = -2147024882;
      goto LABEL_28;
    }
    v14 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(&v14->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
    }
    goto LABEL_23;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1F8u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    -2147024882);
LABEL_28:
  v15 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(&v15->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v31.m_adapter);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v25.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
LABEL_34:
  if ( v5 )
  {
    LOBYTE(v31.m_index) = 0;
    parray = this->m_windows._parray;
    v18 = &parray[this->m_windows._celem];
    while ( parray != v18 )
    {
      DestroyWindow(parray->ptr_->_hwnd);
      ++parray;
    }
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&isConnected);
  return v4;
}
