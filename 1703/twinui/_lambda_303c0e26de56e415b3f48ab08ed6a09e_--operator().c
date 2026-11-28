/*
 * XREFs of _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800D0618
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800D1284 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084A60 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800CFE30 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x1800D02E0 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800D0820 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800D093C (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator()(IImmersiveMonitor *monitor, CImmersiveMonitor *a2)
{
  __int64 (__fastcall *MarshalInterface)(CImmersiveMonitor *, HMONITOR__ **); // rax
  HRESULT Handle; // eax
  __int64 (__fastcall *QueryInterface)(CImmersiveMonitor *, tagRECT *); // rax
  HRESULT v7; // eax
  int Service; // eax
  void *v9; // rcx
  IImmersiveMonitor_vtbl *v10; // rbx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Ptr; // rax
  char v12; // di
  bool v13; // bl
  HWND__ *v14; // rsi
  std::_Nil v15; // r9
  IImmersiveMonitor_vtbl *v16; // rax
  void (__fastcall *v17)(CRudeWindowManager *, bool, HWND__ *); // rax
  void (__fastcall *v18)(CRudeWindowManager *, bool, HWND__ *); // rdx
  HMONITOR__ *monitorHandle; // [rsp+38h] [rbp-19h] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > monitorDataIter; // [rsp+40h] [rbp-11h] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > result[2]; // [rsp+48h] [rbp-9h] BYREF
  CGlobalRudeWindowManager::MonitorRudeWindowData monitorData; // [rsp+58h] [rbp+7h] BYREF
  HWND__ *topWindow; // [rsp+70h] [rbp+1Fh]
  tagRECT displayRect; // [rsp+78h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&displayRect.left = -2LL;
  MarshalInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, HMONITOR__ **))a2->MarshalInterface;
  if ( MarshalInterface == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(a2, (HMONITOR__ **)&monitorDataIter);
  else
    Handle = MarshalInterface(a2, (HMONITOR__ **)&monitorDataIter);
  if ( Handle < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x26Du,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Handle);
    __debugbreak();
  }
  QueryInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))a2->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable[1].QueryInterface;
  if ( QueryInterface == CImmersiveMonitor::GetDisplayRect )
    v7 = CImmersiveMonitor::GetDisplayRect(a2, (tagRECT *)&displayRect.right);
  else
    v7 = QueryInterface(a2, (tagRECT *)&displayRect.right);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x270u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v7);
LABEL_30:
    wil::details::in1diag3::_Throw_Hr(
      v9,
      0x273u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Service);
    __debugbreak();
  }
  monitorHandle = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&monitorHandle);
  Service = IUnknown_QueryService(
              a2,
              &IID_IRudeWindowManager,
              &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763,
              (void **)&monitorHandle);
  v9 = retaddr;
  if ( Service < 0 )
    goto LABEL_30;
  v10 = monitor->__vftable;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)monitor->__vftable,
    result,
    (HMONITOR__ *const *)&monitorDataIter);
  Ptr = result[0]._Ptr;
  if ( result[0]._Ptr == (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)v10->QueryInterface )
  {
    *(_OWORD *)&result[0]._Ptr = 0LL;
    LODWORD(monitorData.topWindow) = 2;
  }
  else
  {
    *(_OWORD *)&result[0]._Ptr = *(_OWORD *)&result[0]._Ptr->_Myval.second.topWindow;
    monitorData.topWindow = *(HWND__ **)&Ptr->_Myval.second.rudeness;
  }
  *(_OWORD *)&monitorData.rudeWindow = *(_OWORD *)&result[0]._Ptr;
  topWindow = monitorData.topWindow;
  v12 = 1;
  v13 = Ptr != (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)v10->QueryInterface
     && Ptr->_Myval.second.rudeness == StartGrid;
  v14 = *(HWND__ **)&monitorData.rudeness;
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    (RudeWindowTraceLogging::CalculateRudeWindows *)monitor[1].__vftable,
    (IRudeWindowWin32Functions *)monitor[2].__vftable[6].GetIdentity,
    (const tagRECT *)&displayRect.right,
    v13,
    *(HWND__ **)&monitorData.rudeness,
    monitorData.rudeWindow);
  v16 = monitor[2].__vftable;
  if ( !LOBYTE(v16[6].GetHandle) && !v13 )
    v12 = 0;
  LOBYTE(v16[6].GetHandle) = v12;
  if ( v14 )
  {
    if ( v13 )
      goto LABEL_18;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)&monitor[2].__vftable[5].IsImmersiveDisplayDevice,
      (std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *)result,
      (HMONITOR__ *const *)&monitorData.rudeWindow,
      v15);
  }
  if ( !v13 )
    v14 = 0LL;
LABEL_18:
  v17 = *(void (__fastcall **)(CRudeWindowManager *, bool, HWND__ *))(*(_QWORD *)monitorHandle + 56LL);
  v18 = CRudeWindowManager::RudeWindowStateChanged;
  LOBYTE(v18) = v13;
  if ( v17 == CRudeWindowManager::RudeWindowStateChanged )
    CRudeWindowManager::RudeWindowStateChanged((CRudeWindowManager *)monitorHandle, v13, v14);
  else
    v17((CRudeWindowManager *)monitorHandle, (bool)v18, v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&monitorHandle);
}
