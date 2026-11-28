/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18005B080 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B16C (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18005B610 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803CB250 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803CB2B0 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803CB3B0 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803CB410 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18004E760 (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18004E82C (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18004EAFC (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004EB20 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057B10 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180058808 (-_Init@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18005DD60 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18005DE70 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEA.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800A6010 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800CFF5C (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     ??$_Insert@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x1800D017C (--$_Insert@AEAU-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800D0B90 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ @ 0x1800D11E8 (CGlobalRudeWindowManager--ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800D1284 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801875A4 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?SetStopResult@?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180187EB0 (-SetStopResult@-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018A98C (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_18018A98C.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18018CAAC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801FA544 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180329C88 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_180329C88.c)
 */

// Hidden C++ exception states: #wind=20
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(
        CGlobalRudeWindowManager *this,
        RecalculateRudeWindowsReason reason,
        HWND__ *referenceWindow)
{
  IImmersiveMonitorManager *v3; // r14
  CGlobalRudeWindowManager *v4; // r15
  int Service; // eax
  unsigned __int64 ptr; // rbx
  HRESULT (__fastcall *GetConnectedCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  unsigned __int64 v8; // rdi
  HRESULT v9; // esi
  HRESULT (__fastcall *GetMonitorArray)(IImmersiveMonitorManager *, IObjectArray **); // rax
  char *v11; // rax
  HRESULT (__fastcall ***v12)(CEnumerableObjectCollection *, const _GUID *, void **); // rbx
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const _GUID *, void **); // rax
  unsigned int v14; // eax
  unsigned int (__fastcall *v15)(CEnumerableObjectCollection *); // rax
  int v16; // r15d
  HRESULT (__fastcall ***v17)(CEnumerableObjectCollection *, const _GUID *, void **); // r12
  IImmersiveMonitorManager_vtbl *v18; // rax
  int QueryInterface; // ecx
  HRESULT (__fastcall *v20)(CEnumerableObjectCollection *, const _GUID *, void **); // rax
  unsigned int v21; // eax
  unsigned int (__fastcall *v22)(CEnumerableObjectCollection *); // rax
  std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> > *v23; // rcx
  std::_List_node<HWND__ *,void *> *Myhead; // rbx
  std::_List_node<HWND__ *,void *> *i; // rdi
  unsigned __int64 v26; // rcx
  float Mysize_low; // xmm2_4
  float v28; // xmm1_4
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Prev; // rdi
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *Myfirst; // r8
  IObjectArray *v31; // rbx
  HRESULT v32; // edx
  __int64 v33; // r10
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Next; // rdx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v35; // rcx
  unsigned int (__fastcall *v36)(CEnumerableObjectCollection *); // rax
  IImmersiveMonitorManager *v37; // rcx
  char v38; // bl
  wil::details::static_lazy<WindowManagementLogging> *v39; // rcx
  IImmersiveMonitorManager *v40; // rsi
  unsigned __int64 v41; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *v42; // rbx
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v47; // r12
  unsigned __int64 v48; // r13
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v50; // r8
  void *(__fastcall *GetAt)(CEnumerableObjectCollection *, unsigned int); // rax
  IObjectArray_vtbl *j; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v53; // rcx
  void (*v54)(void); // rax
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v55; // rcx
  void *(__fastcall *v56)(CEnumerableObjectCollection *, unsigned int); // rax
  LPVOID *v57; // rsi
  unsigned __int64 v58; // r15
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v59; // rcx
  void (*Release)(void); // rax
  void *(__fastcall *v61)(CEnumerableObjectCollection *, unsigned int); // rax
  LPVOID *v62; // rsi
  unsigned __int64 v63; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v64; // rcx
  void (*v65)(void); // rax
  HRESULT v66; // eax
  IObjectArray *v67; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v68; // rbx
  __int64 v69; // rcx
  bool v70; // sf
  float v71; // xmm1_4
  int hr; // eax
  HRESULT v73; // edx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rbx
  HANDLE ProcessHeap; // rax
  WindowManagementLogging *v76; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> monitors; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT (__fastcall ***v79)(CEnumerableObjectCollection *, const _GUID *, void **); // [rsp+40h] [rbp-C0h]
  unsigned int connectedMonitorCount; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+50h] [rbp-B0h] BYREF
  IImmersiveMonitorManager *v82; // [rsp+58h] [rbp-A8h]
  HRESULT hrEnum; // [rsp+60h] [rbp-A0h] BYREF
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > v84; // [rsp+68h] [rbp-98h] BYREF
  std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> perMonitorRudeWindowData; // [rsp+70h] [rbp-90h] BYREF
  RecalculateRudeWindowsReason v86; // [rsp+B0h] [rbp-50h] BYREF
  int fPending; // [rsp+B8h] [rbp-48h] BYREF
  HRESULT phr; // [rsp+BCh] [rbp-44h] BYREF
  CGlobalRudeWindowManager *v89; // [rsp+C0h] [rbp-40h]
  LPMALLOC ppMalloc; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID Context; // [rsp+D0h] [rbp-30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v92; // [rsp+D8h] [rbp-28h] BYREF
  HWND__ *v93; // [rsp+E0h] [rbp-20h] BYREF
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > _Val; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-10h] BYREF
  std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *p_perMonitorRudeWindowData; // [rsp+100h] [rbp+0h]
  RudeWindowTraceLogging::CalculateRudeWindows *p_activity; // [rsp+108h] [rbp+8h]
  CGlobalRudeWindowManager *v98; // [rsp+110h] [rbp+10h]
  CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce> enumWindowsCallback; // [rsp+118h] [rbp+18h]
  __int64 v100; // [rsp+140h] [rbp+40h]
  __int64 v101; // [rsp+148h] [rbp+48h]
  __int64 v102; // [rsp+150h] [rbp+50h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > result; // [rsp+158h] [rbp+58h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v104; // [rsp+160h] [rbp+60h] BYREF
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,bool> v105; // [rsp+168h] [rbp+68h] BYREF
  RudeWindowTraceLogging::CalculateRudeWindows activity; // [rsp+180h] [rbp+80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2C0h] [rbp+1C0h] BYREF
  void *v108; // [rsp+2D0h] [rbp+1D0h]
  int v109; // [rsp+2D8h] [rbp+1D8h]
  int v110; // [rsp+2DCh] [rbp+1DCh]
  std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> > *retaddr; // [rsp+328h] [rbp+228h]

  v100 = -2LL;
  v4 = this;
  v89 = this;
  v86 = reason;
  v93 = referenceWindow;
  RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(
    &activity,
    &v86,
    &v93);
  monitorManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              v4->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&monitorManager.ptr_);
  if ( Service < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1EEu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Service);
    __debugbreak();
  }
  ptr = (unsigned __int64)monitorManager.ptr_;
  GetConnectedCount = monitorManager.ptr_->GetConnectedCount;
  v8 = 2147947423LL;
  if ( (char *)GetConnectedCount == (char *)CImmersiveMonitorManager::GetConnectedCount )
  {
    connectedMonitorCount = 0;
    AcquireSRWLockShared(&g_MMLock);
    if ( *(_BYTE *)(ptr + 256) )
    {
      v9 = 0;
      connectedMonitorCount = *(_DWORD *)(ptr + 260);
    }
    else
    {
      v9 = -2147019873;
    }
    ReleaseSRWLockShared(&g_MMLock);
  }
  else
  {
    v9 = GetConnectedCount(monitorManager.ptr_, &connectedMonitorCount);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1F1u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v9);
    monitors.ptr_ = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  }
  else
  {
    monitors.ptr_ = 0LL;
    v3 = monitorManager.ptr_;
    v82 = monitorManager.ptr_;
  }
  GetMonitorArray = v3->GetMonitorArray;
  if ( (char *)GetMonitorArray == (char *)CImmersiveMonitorManager::GetMonitorArray )
  {
    monitors.ptr_ = 0LL;
    AcquireSRWLockExclusive(&g_MMLock);
    ppv = 0LL;
    if ( LOBYTE(v3[32].__vftable) )
    {
      ppv = 0LL;
      v8 = 2147942414LL;
      v11 = (char *)operator new(0x48uLL, &std::nothrow);
      v12 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const _GUID *, void **))v11;
      v92.m_ptr = (_RTL_SRWLOCK *)v11;
      if ( v11 )
      {
        *(_QWORD *)v11 = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
        *((_QWORD *)v11 + 1) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
        *((_QWORD *)v11 + 2) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        *((_DWORD *)v11 + 6) = 1;
        *(_QWORD *)(v11 + 28) = 4LL;
        *((_QWORD *)v11 + 5) = 0LL;
        *((_QWORD *)v11 + 6) = 0LL;
        *((_QWORD *)v11 + 7) = 0LL;
        *((_QWORD *)v11 + 8) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v13 = **v12;
        if ( v13 == CEnumerableObjectCollection::QueryInterface )
          v14 = QISearch(
                  v12,
                  `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &ppv);
        else
          v14 = v13((CEnumerableObjectCollection *)v12, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
        v8 = v14;
        v15 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *))(*v12)[2];
        if ( v15 == CEnumerableObjectCollection::Release )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) == 1 )
          {
            v79 = v12;
            v56 = (void *(__fastcall *)(CEnumerableObjectCollection *, unsigned int))(*v12)[9];
            if ( v56 == CEnumerableObjectCollection::`vector deleting destructor' )
            {
              *v12 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
              v12[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
              v12[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
              v57 = (LPVOID *)(v12 + 5);
              v79 = v12 + 5;
              v58 = 0LL;
              if ( v12[6] )
              {
                do
                {
                  v59 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)*((_QWORD *)*v57 + v58);
                  if ( v59 )
                  {
                    Release = (void (*)(void))v59->Release;
                    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    {
                      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v59);
                    }
                    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    {
                      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v59);
                    }
                    else
                    {
                      Release();
                    }
                  }
                  ++v58;
                }
                while ( v58 < (unsigned __int64)v12[6] );
                v3 = v82;
              }
              if ( *v57 )
              {
                CoTaskMemFree(*v57);
                *v57 = 0LL;
              }
              v12[6] = 0LL;
              v12[8] = 0LL;
              if ( *v57 )
              {
                CoTaskMemFree(*v57);
                *v57 = 0LL;
              }
              v12[6] = 0LL;
              v12[8] = 0LL;
              operator delete(v12);
            }
            else
            {
              v56((CEnumerableObjectCollection *)v12, 1u);
            }
          }
        }
        else
        {
          v15((CEnumerableObjectCollection *)v12);
        }
      }
      v16 = 0;
      if ( (v8 & 0x80000000) == 0LL )
      {
        v17 = 0LL;
        v79 = 0LL;
        do
        {
          v18 = v3[15].__vftable;
          if ( v18 )
            QueryInterface = (int)v18->QueryInterface;
          else
            QueryInterface = 0;
          if ( v16 >= QueryInterface )
            break;
          v40 = (IImmersiveMonitorManager *)(*(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const _GUID *, void **))((char *)v17 + (unsigned __int64)v18->AddRef))[2];
          v82 = v40;
          if ( *(HRESULT (__fastcall **)(CEnumerableObjectCollection *, IUnknown *))(*(_QWORD *)ppv + 40LL) == CEnumerableObjectCollection::AddObject )
          {
            v41 = *((int *)ppv + 7);
            v42 = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)((char *)ppv + 40);
            v8 = 2147942522LL;
            if ( v41 > 0xFFFFFFFE )
              goto LABEL_81;
            v43 = *((_QWORD *)ppv + 8);
            v8 = 0LL;
            if ( v41 <= v43 )
              goto LABEL_81;
            v101 = (v43 * (unsigned __int128)2uLL) >> 64;
            v44 = 2 * v43;
            if ( is_mul_ok(v43, 2uLL) )
            {
              if ( v43 > 0x1000 )
                v44 = v43 + 4096;
              if ( v41 <= v44 )
                v45 = v44;
              else
                v45 = v41;
              if ( v45 > 0xFFFFFFFE )
              {
                v44 = 4294967294LL;
              }
              else if ( v41 > v44 )
              {
                v44 = v41;
              }
              v102 = (v44 * (unsigned __int128)8uLL) >> 64;
              v46 = 8 * v44;
              if ( !is_mul_ok(v44, 8uLL) )
              {
                v8 = 2147942934LL;
                v40 = v82;
LABEL_81:
                if ( (v8 & 0x80000000) == 0LL )
                {
                  v8 = 0LL;
                  celem = v42->_celem;
                  if ( celem != v42->_celemCapacity
                    || (v66 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                v42,
                                celem + 1,
                                (Microsoft::WRL::ComPtr<IAppLayoutItem> *)v41),
                        v8 = (unsigned int)v66,
                        v66 >= 0) )
                  {
                    v50 = &v42->_parray[v42->_celem++];
                    if ( v50 )
                      v50->ptr_ = (IAppLayoutItem *)v40;
                  }
                  if ( (v8 & 0x80000000) == 0LL )
                    v40->AddRef(v40);
                }
                goto LABEL_87;
              }
              v47 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CoTaskMemRealloc(v42->_parray, 8 * v44);
              if ( v47 )
              {
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  v48 = ppMalloc->GetSize(ppMalloc, v47);
                  ppMalloc->Release(ppMalloc);
                  if ( v48 > v46 )
                    memset_0(&v47[v46 / 8], 0, v48 - v46);
                }
                v8 = 0LL;
                v42->_celemCapacity = v44;
                v42->_parray = v47;
                v40 = v82;
                v17 = v79;
                goto LABEL_81;
              }
              v8 = 2147942414LL;
              v17 = v79;
            }
            else
            {
              v8 = 2147942934LL;
            }
          }
          else
          {
            v8 = (*(unsigned int (__fastcall **)(void *, IImmersiveMonitorManager *))(*(_QWORD *)ppv + 40LL))(ppv, v40);
          }
LABEL_87:
          ++v16;
          v79 = ++v17;
        }
        while ( (v8 & 0x80000000) == 0LL );
      }
      v4 = v89;
    }
    ReleaseSRWLockExclusive(&g_MMLock);
    if ( (v8 & 0x80000000) == 0LL )
    {
      v20 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const _GUID *, void **))ppv;
      if ( v20 == CEnumerableObjectCollection::QueryInterface )
        v21 = QISearch(
                ppv,
                `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)&monitors.ptr_);
      else
        v21 = v20(
                (CEnumerableObjectCollection *)ppv,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)&monitors.ptr_);
      v8 = v21;
    }
    ptr = (unsigned __int64)ppv;
    if ( ppv )
    {
      ppv = 0LL;
      v22 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)ptr + 16LL);
      if ( v22 == CEnumerableObjectCollection::Release )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ptr + 24), 0xFFFFFFFF) == 1 )
        {
          v84._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)ptr;
          v61 = *(void *(__fastcall **)(CEnumerableObjectCollection *, unsigned int))(*(_QWORD *)ptr + 72LL);
          if ( v61 == CEnumerableObjectCollection::`vector deleting destructor' )
          {
            *(_QWORD *)ptr = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
            *(_QWORD *)(ptr + 8) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
            *(_QWORD *)(ptr + 16) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
            v62 = (LPVOID *)(ptr + 40);
            v84._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)(ptr + 40);
            v63 = 0LL;
            if ( *(_QWORD *)(ptr + 48) )
            {
              do
              {
                v64 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)*((_QWORD *)*v62 + v63);
                if ( v64 )
                {
                  v65 = (void (*)(void))v64->Release;
                  if ( (char *)v65 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v64);
                  }
                  else if ( (char *)v65 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v64);
                  }
                  else
                  {
                    v65();
                  }
                }
                ++v63;
              }
              while ( v63 < *(_QWORD *)(ptr + 48) );
              v4 = v89;
            }
            if ( *v62 )
            {
              CoTaskMemFree(*v62);
              *v62 = 0LL;
            }
            *(_QWORD *)(ptr + 48) = 0LL;
            *(_QWORD *)(ptr + 64) = 0LL;
            if ( *v62 )
            {
              CoTaskMemFree(*v62);
              *v62 = 0LL;
            }
            *(_QWORD *)(ptr + 48) = 0LL;
            *(_QWORD *)(ptr + 64) = 0LL;
            operator delete((void *)ptr);
          }
          else
          {
            v61((CEnumerableObjectCollection *)ptr, 1u);
          }
        }
      }
      else
      {
        v22((CEnumerableObjectCollection *)ptr);
      }
    }
  }
  else
  {
    v8 = (unsigned int)GetMonitorArray(v3, &monitors.ptr_);
  }
  v23 = retaddr;
  if ( (v8 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1F4u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v8);
    goto LABEL_162;
  }
  Myhead = v4->m_fullscreenWindows._List._Myhead;
  for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(&activity, v4->m_win32.ptr_, i->_Myval);
  v8 = connectedMonitorCount;
  v84._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)&perMonitorRudeWindowData;
  perMonitorRudeWindowData._List._Myhead = 0LL;
  perMonitorRudeWindowData._List._Mysize = 0LL;
  perMonitorRudeWindowData._List._Myhead = std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
                                             v23,
                                             0LL,
                                             0LL);
  memset(&perMonitorRudeWindowData._Vec, 0, sizeof(perMonitorRudeWindowData._Vec));
  perMonitorRudeWindowData._Max_bucket_size = FLOAT_1_0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
    &perMonitorRudeWindowData._Vec,
    0x10uLL);
  _Val._Ptr = perMonitorRudeWindowData._List._Myhead;
  perMonitorRudeWindowData._Vec._Mylast = perMonitorRudeWindowData._Vec._Myfirst;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    &perMonitorRudeWindowData._Vec,
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > >)perMonitorRudeWindowData._Vec._Myfirst,
    0x10uLL,
    &_Val);
  perMonitorRudeWindowData._Mask = 7LL;
  perMonitorRudeWindowData._Maxidx = 8LL;
  ptr = 8LL;
  v26 = 0x7FFFFFFFFFFFFFFLL;
  if ( v8 > 8 )
  {
LABEL_162:
    while ( ptr < v26 )
    {
      ptr *= 2LL;
      if ( ptr >= v8 )
        goto LABEL_34;
    }
    if ( ptr < v8 )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_34:
  Mysize_low = (float)SLODWORD(perMonitorRudeWindowData._List._Mysize);
  if ( (perMonitorRudeWindowData._List._Mysize & 0x8000000000000000uLL) != 0LL )
    Mysize_low = Mysize_low + 1.8446744e19;
  v28 = (float)(int)ptr;
  if ( (ptr & 0x8000000000000000uLL) != 0LL )
    v28 = v28 + 1.8446744e19;
  if ( (float)(Mysize_low / v28) > perMonitorRudeWindowData._Max_bucket_size )
  {
    do
    {
      if ( ptr >= v26 )
        break;
      v70 = (ptr & 0x4000000000000000LL) != 0;
      ptr *= 2LL;
      v71 = (float)(int)ptr;
      if ( v70 )
        v71 = v71 + 1.8446744e19;
    }
    while ( (float)(Mysize_low / v71) > perMonitorRudeWindowData._Max_bucket_size );
  }
  Prev = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)(2 * ptr);
  Myfirst = perMonitorRudeWindowData._Vec._Myfirst;
  if ( perMonitorRudeWindowData._Vec._Myend - perMonitorRudeWindowData._Vec._Myfirst < 2 * ptr )
  {
    if ( (unsigned __int64)Prev > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
      &perMonitorRudeWindowData._Vec,
      2 * ptr);
    Myfirst = perMonitorRudeWindowData._Vec._Myfirst;
  }
  v84._Ptr = perMonitorRudeWindowData._List._Myhead;
  perMonitorRudeWindowData._Vec._Mylast = Myfirst;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    &perMonitorRudeWindowData._Vec,
    &v104,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > >)Myfirst,
    2 * ptr,
    &v84);
  perMonitorRudeWindowData._Mask = ptr - 1;
  perMonitorRudeWindowData._Maxidx = ptr;
  v31 = (IObjectArray *)perMonitorRudeWindowData._List._Myhead;
  if ( (IObjectArray *)v31->__vftable != v31 )
  {
    Prev = perMonitorRudeWindowData._List._Myhead->_Prev;
    while ( 1 )
    {
      v31 = (IObjectArray *)v31->__vftable;
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
        &perMonitorRudeWindowData,
        &v105,
        (std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> *)&v31[2],
        (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >)v31);
      if ( v31 == (IObjectArray *)Prev )
        break;
      v31 = (IObjectArray *)perMonitorRudeWindowData._List._Myhead;
    }
  }
  if ( v4->m_fullscreenWindows._List._Mysize )
  {
    hrEnum = 0;
    enumWindowsCallback.__this = v4;
    enumWindowsCallback.perMonitorRudeWindowData = &perMonitorRudeWindowData;
    enumWindowsCallback.activity = &activity;
    enumWindowsCallback.monitors = &monitors;
    enumWindowsCallback.hrEnum = &hrEnum;
    if ( !CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___((const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce> *)v4) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x263u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
      __debugbreak();
    }
    if ( hrEnum < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x264u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        hrEnum);
LABEL_180:
      CoTaskMemFree(v55);
      Prev->_Next = 0LL;
LABEL_99:
      Prev->_Prev = 0LL;
      Prev->_Myval.second.topWindow = 0LL;
      operator delete(v31);
      goto LABEL_53;
    }
    goto LABEL_134;
  }
  if ( v4->m_lastRecalcHadRudeWindows )
  {
LABEL_134:
    std::list<HWND__ *>::clear(&v4->m_windowsBlockingMonitorRudeness._List);
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Init(
      &v4->m_windowsBlockingMonitorRudeness,
      8uLL);
    v4->m_lastRecalcHadRudeWindows = 0;
    p_perMonitorRudeWindowData = &perMonitorRudeWindowData;
    p_activity = &activity;
    v98 = v4;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___(
      v67,
      (const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l2::<lambda_303c0e26de56e415b3f48ab08ed6a09e> *)monitors.ptr_);
    goto LABEL_47;
  }
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180684CB8;
    stru_180684CB8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684CD0 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180684CB8, qword_180684CD0);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180684CB8);
  }
  v33 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v33 > 5u )
  {
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805B7871 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v33 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v108 = &unk_1805B787C;
    v109 = 15;
    v110 = 1;
    EventWriteTransfer(*(_QWORD *)(v33 + 32), &EventDescriptor, &activity.m_pActivityData->m_Id, 0LL, 2u, &UserData);
  }
LABEL_47:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v32);
  if ( perMonitorRudeWindowData._Vec._Myfirst )
  {
    operator delete(perMonitorRudeWindowData._Vec._Myfirst);
    memset(&perMonitorRudeWindowData._Vec, 0, sizeof(perMonitorRudeWindowData._Vec));
  }
  Next = perMonitorRudeWindowData._List._Myhead->_Next;
  perMonitorRudeWindowData._List._Myhead->_Next = perMonitorRudeWindowData._List._Myhead;
  perMonitorRudeWindowData._List._Myhead->_Prev = perMonitorRudeWindowData._List._Myhead;
  perMonitorRudeWindowData._List._Mysize = 0LL;
  v35 = perMonitorRudeWindowData._List._Myhead;
  if ( Next != perMonitorRudeWindowData._List._Myhead )
  {
    do
    {
      v68 = Next->_Next;
      operator delete(Next);
      Next = v68;
      v35 = perMonitorRudeWindowData._List._Myhead;
    }
    while ( v68 != perMonitorRudeWindowData._List._Myhead );
  }
  operator delete(v35);
  v31 = monitors.ptr_;
  if ( monitors.ptr_ )
  {
    monitors.ptr_ = 0LL;
    v36 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *))v31->Release;
    if ( v36 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v31[3], 0xFFFFFFFF) != 1 )
        goto LABEL_53;
      v82 = (IImmersiveMonitorManager *)v31;
      GetAt = (void *(__fastcall *)(CEnumerableObjectCollection *, unsigned int))v31->__vftable[1].GetAt;
      if ( GetAt == CEnumerableObjectCollection::`vector deleting destructor' )
      {
        v31->__vftable = (IObjectArray_vtbl *)CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
        v31[1].__vftable = (IObjectArray_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
        v31[2].__vftable = (IObjectArray_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        Prev = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)&v31[5];
        v82 = (IImmersiveMonitorManager *)&v31[5];
        for ( j = 0LL; j < v31[6].__vftable; j = (IObjectArray_vtbl *)((char *)j + 1) )
        {
          v53 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)*((_QWORD *)&Prev->_Next->_Next + (_QWORD)j);
          if ( v53 )
          {
            v54 = (void (*)(void))v53->Release;
            if ( (char *)v54 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            {
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v53);
            }
            else if ( (char *)v54 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            {
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v53);
            }
            else
            {
              v54();
            }
          }
        }
        if ( Prev->_Next )
        {
          CoTaskMemFree(Prev->_Next);
          Prev->_Next = 0LL;
        }
        v31[6].__vftable = 0LL;
        v31[8].__vftable = 0LL;
        v55 = Prev->_Next;
        if ( !Prev->_Next )
          goto LABEL_99;
        goto LABEL_180;
      }
      GetAt((CEnumerableObjectCollection *)v31, 1u);
    }
    else
    {
      v36((CEnumerableObjectCollection *)v31);
    }
  }
LABEL_53:
  v37 = monitorManager.ptr_;
  if ( monitorManager.ptr_ )
  {
    monitorManager.ptr_ = 0LL;
    v37->Release(v37);
  }
  activity.__vftable = (RudeWindowTraceLogging::CalculateRudeWindows_vtbl *)RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v38 = 1;
  if ( !activity.m_sharedActivityData.m_pCopy )
    goto LABEL_56;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity,
    &v92);
  if ( !activity.m_sharedActivityData.m_pCopy || activity.m_sharedActivityData.m_pCopy->m_refCount != 1 )
  {
    v38 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *)&activity.m_sharedActivityData);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v92);
  if ( v38 )
  {
LABEL_56:
    if ( activity.m_pActivityData->m_State == Started )
    {
      hr = activity.m_pActivityData->m_failure.m_failureInfo.hr;
      phr = hr;
      v73 = -2147024322;
      if ( hr < 0 )
        v73 = hr;
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> *)activity.m_pActivityData,
        v73,
        &phr);
      wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&activity);
    }
  }
  if ( activity.m_sharedActivityData.m_pCopy )
  {
    if ( _InterlockedExchangeAdd(&activity.m_sharedActivityData.m_pCopy->m_refCount, 0xFFFFFFFF) == 1 )
    {
      m_pCopy = activity.m_sharedActivityData.m_pCopy;
      if ( activity.m_sharedActivityData.m_pCopy )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_sharedActivityData.m_pCopy->m_object);
        operator delete(m_pCopy);
      }
    }
    activity.m_sharedActivityData.m_pCopy = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo(&activity.m_activityData.m_failure);
  if ( activity.m_activityData.m_callContext.m_ownsMessage )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)activity.m_activityData.m_callContext.contextMessage);
    activity.m_activityData.m_callContext.m_ownsMessage = 0;
  }
  activity.m_activityData.m_callContext.contextMessage = 0LL;
  if ( activity.m_activityData.m_State == Started )
  {
    activity.m_activityData.m_State = Stopped;
    v76 = wil::details::static_lazy<WindowManagementLogging>::get(
            v39,
            (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v76->m_providerHandle, &activity.m_activityData.m_Id);
  }
  activity.m_activityData.m_State = Destroyed;
  if ( activity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activity.m_callbackHolder);
}
