/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60
 * Callers:
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1800449E0 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CB38 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18010CC10 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CD30 (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CDA0 (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18010D200 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804B28B0 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804B29B0 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1804B2A20 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002EEB4 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_18002EEB4.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002EF08 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_18002EF08.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??_GCWin32ApplicationView@@UEAAPEAXI@Z @ 0x18009E0E0 (--_GCWin32ApplicationView@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18010D5F8 (-clear@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18010D620 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18010D744 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEA.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18010D954 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18010E054 (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18010E124 (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18010E18C (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x180173698 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 *     ?clear@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAAXXZ @ 0x18017B6B8 (-clear@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ??$_Insert@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x1801A6F4C (--$_Insert@AEAU-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1801A7C18 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802FEEF0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_6e78acd6cdb03808e36747500fc72462_@@@Z @ 0x1804B16BC (--$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachWindow@V_lambda_64c049737fd260493caaa60c41deac2d_@@@CGlobalRudeWindowManager@@AEAAHAEBV_lambda_64c049737fd260493caaa60c41deac2d_@@@Z @ 0x1804B1B2C (--$ForEachWindow@V_lambda_64c049737fd260493caaa60c41deac2d_@@@CGlobalRudeWindowManager@@AEAAHAEB.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1804B2EBC (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUHMONI.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(
        HRESULT (__fastcall ****a1)(CEnumerableObjectCollection *this, const struct _GUID *a2, void **a3),
        int a2,
        __int64 a3)
{
  HRESULT (__fastcall ****v3)(CEnumerableObjectCollection *, const struct _GUID *, void **); // r14
  HRESULT v4; // eax
  _DWORD *v5; // rsi
  __int64 (__fastcall *v6)(CImmersiveMonitorManager *, unsigned int *); // rax
  int v7; // ebx
  int v8; // edi
  _QWORD *v9; // r15
  __int64 (__fastcall *v10)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  unsigned __int64 v11; // rsi
  HRESULT (__fastcall ***v12)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rdi
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v14; // eax
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *); // rax
  CEnumerableObjectCollection *(__fastcall *v16)(CEnumerableObjectCollection *, volatile int *); // rax
  LPVOID *v17; // r14
  unsigned __int64 v18; // r15
  __int64 v19; // r10
  void (*v20)(void); // rax
  CWin32ApplicationView *v21; // r10
  void (__fastcall *v22)(CWin32ApplicationView *, __int64); // r11
  void (__fastcall *v23)(CWin32ApplicationView *, __int64); // rax
  __int64 v24; // rcx
  int v25; // r12d
  _QWORD *v26; // rdx
  int *v27; // rax
  int v28; // eax
  __int64 v29; // r13
  __int64 (__fastcall *v30)(CEnumerableObjectCollection *, struct IUnknown *); // r8
  unsigned __int64 v31; // r8
  char *v32; // rdi
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rbx
  char *v37; // r15
  unsigned __int64 v38; // r12
  __int64 v39; // rdx
  _QWORD *v40; // r8
  void *v41; // rcx
  wil::details::in1diag3 *v42; // rcx
  __int64 ***v43; // rdi
  __int64 **i; // rbx
  unsigned __int64 v45; // rbx
  float v46; // xmm2_4
  float v47; // xmm1_4
  bool v48; // sf
  float v49; // xmm1_4
  __int64 v50; // r8
  HRESULT (__fastcall ***v51)(CEnumerableObjectCollection *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall **v52)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall **v53)(CEnumerableObjectCollection *, const struct _GUID *, void **); // r9
  bool v54; // di
  __int64 v55; // r10
  const char *v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rcx
  void *v59; // rcx
  char v60; // bl
  volatile signed __int32 *v61; // rax
  int v62; // eax
  __int64 v63; // rdx
  volatile signed __int32 *v64; // rbx
  struct WindowManagementLogging *v65; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v67; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v68; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  int v70[2]; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT (__fastcall ***v71)(CEnumerableObjectCollection *, const struct _GUID *, void **); // [rsp+58h] [rbp-A8h] BYREF
  char *v72; // [rsp+60h] [rbp-A0h] BYREF
  HRESULT (__fastcall ***v73)(CEnumerableObjectCollection *, const struct _GUID *, void **); // [rsp+70h] [rbp-90h] BYREF
  __int64 v74; // [rsp+78h] [rbp-88h]
  __int128 v75; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  float v79; // [rsp+A8h] [rbp-58h]
  int v80; // [rsp+B0h] [rbp-50h] BYREF
  BOOL fPending; // [rsp+B8h] [rbp-48h] BYREF
  int v82; // [rsp+BCh] [rbp-44h] BYREF
  LPMALLOC ppMalloc; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v84; // [rsp+C8h] [rbp-38h]
  LPVOID Context; // [rsp+D0h] [rbp-30h] BYREF
  HRESULT (__fastcall ****v86)(CEnumerableObjectCollection *, const struct _GUID *, void **); // [rsp+D8h] [rbp-28h]
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v88; // [rsp+E8h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v90[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v91[8]; // [rsp+118h] [rbp+18h] BYREF
  char v92; // [rsp+158h] [rbp+58h] BYREF
  char v93; // [rsp+160h] [rbp+60h] BYREF
  char v94[24]; // [rsp+168h] [rbp+68h] BYREF
  void **v95; // [rsp+180h] [rbp+80h] BYREF
  char v96[24]; // [rsp+188h] [rbp+88h] BYREF
  int v97; // [rsp+1A0h] [rbp+A0h]
  __int64 v98; // [rsp+1B0h] [rbp+B0h]
  int v99; // [rsp+1B8h] [rbp+B8h]
  char v100[48]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *Block; // [rsp+1F0h] [rbp+F0h]
  char v102; // [rsp+1F8h] [rbp+F8h]
  char v103[168]; // [rsp+208h] [rbp+108h] BYREF
  volatile signed __int32 *v104; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 *UserData; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v106; // [rsp+2C8h] [rbp+1C8h]
  int v107; // [rsp+2CCh] [rbp+1CCh]
  void *v108; // [rsp+2D0h] [rbp+1D0h]
  int v109; // [rsp+2D8h] [rbp+1D8h]
  int v110; // [rsp+2DCh] [rbp+1DCh]
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v91[5] = -2LL;
  v3 = a1;
  v86 = a1;
  v80 = a2;
  v88 = a3;
  RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(&v95, &v80, &v88);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         (IUnknown *)v3[1],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = ppvOut;
  v6 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
  v7 = -2147019873;
  if ( v6 == CImmersiveMonitorManager::GetConnectedCount )
  {
    v68 = 0;
    AcquireSRWLockShared(&::SRWLock);
    if ( *((_BYTE *)v5 + 256) )
    {
      v8 = 0;
      v68 = v5[65];
    }
    else
    {
      v8 = -2147019873;
    }
    ReleaseSRWLockShared(&::SRWLock);
  }
  else
  {
    v8 = v6((CImmersiveMonitorManager *)ppvOut, &v68);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1F1,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v67 = 0LL;
  v9 = ppvOut;
  v84 = ppvOut;
  v10 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)ppvOut + 112LL);
  v11 = 8LL;
  if ( v10 == CImmersiveMonitorManager::GetMonitorArray )
  {
    v67 = 0LL;
    AcquireSRWLockExclusive(&::SRWLock);
    ppv = 0LL;
    if ( *((_BYTE *)v9 + 256) )
    {
      ppv = 0LL;
      v7 = -2147024882;
      v12 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      SRWLock = (PSRWLOCK)v12;
      if ( v12 )
      {
        *v12 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
        v12[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
        v12[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        *((_DWORD *)v12 + 6) = 1;
        *(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))((char *)v12 + 28) = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))4;
        v12[5] = 0LL;
        v12[6] = 0LL;
        v12[7] = 0LL;
        v12[8] = 0LL;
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
                  &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &ppv);
        else
          v14 = v13((CEnumerableObjectCollection *)v12, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
        v7 = v14;
        v15 = (__int64 (__fastcall *)(CEnumerableObjectCollection *))(*v12)[2];
        if ( v15 == CEnumerableObjectCollection::Release )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) == 1 )
          {
            v71 = v12;
            v16 = (CEnumerableObjectCollection *(__fastcall *)(CEnumerableObjectCollection *, volatile int *))(*v12)[9];
            if ( v16 == CEnumerableObjectCollection::`vector deleting destructor' )
            {
              *v12 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
              v12[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
              v12[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
              v17 = (LPVOID *)(v12 + 5);
              v71 = v12 + 5;
              v18 = 0LL;
              if ( v12[6] )
              {
                do
                {
                  v19 = *((_QWORD *)*v17 + v18);
                  if ( v19 )
                  {
                    v20 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
                    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    {
                      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
                             (Microsoft::WRL::Details *)(v19 + 164),
                             (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release) )
                      {
                        goto LABEL_39;
                      }
                      v23 = *(void (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v21 + 408LL);
                      if ( v23 == v22 )
                        CWin32ApplicationView::`scalar deleting destructor'(v21, 1);
                      else
                        v23(v21, 1LL);
                      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                        goto LABEL_39;
                      v20 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_38:
                      v20();
                      goto LABEL_39;
                    }
                    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    {
                      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                        *((_QWORD *)*v17 + v18),
                        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
                    }
                    else
                    {
                      v24 = *((_QWORD *)*v17 + v18);
                      if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                      {
                        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          v24,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
                      }
                      else
                      {
                        if ( (char *)v20 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                          goto LABEL_38;
                        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          v24,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
                      }
                    }
                  }
LABEL_39:
                  ++v18;
                }
                while ( v18 < (unsigned __int64)v12[6] );
              }
              if ( *v17 )
              {
                CoTaskMemFree(*v17);
                *v17 = 0LL;
              }
              v12[6] = 0LL;
              v12[8] = 0LL;
              if ( *v17 )
              {
                CoTaskMemFree(*v17);
                *v17 = 0LL;
              }
              v12[6] = 0LL;
              v12[8] = 0LL;
              operator delete(v12);
              v9 = v84;
            }
            else
            {
              v16((CEnumerableObjectCollection *)v12, (volatile int *)1);
            }
          }
        }
        else
        {
          v15((CEnumerableObjectCollection *)v12);
        }
      }
      v25 = 0;
      v70[0] = 0;
      if ( v7 >= 0 )
      {
        v26 = 0LL;
        v71 = 0LL;
        do
        {
          v27 = (int *)v9[15];
          if ( v27 )
            v28 = *v27;
          else
            v28 = 0;
          if ( v25 >= v28 )
            break;
          v29 = *(_QWORD *)(*(_QWORD *)((char *)v26 + *(_QWORD *)(v9[15] + 8LL)) + 16LL);
          v30 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)ppv + 40LL);
          if ( v30 != CEnumerableObjectCollection::AddObject )
          {
            v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 (__fastcall *)(CEnumerableObjectCollection *, struct IUnknown *), __int64 (__fastcall *)(CEnumerableObjectCollection *, struct IUnknown *)))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   *(_QWORD *)(*(_QWORD *)((char *)v26 + *(_QWORD *)(v9[15] + 8LL)) + 16LL),
                   v30,
                   CEnumerableObjectCollection::AddObject);
            goto LABEL_84;
          }
          v31 = *((int *)ppv + 7);
          v32 = (char *)ppv + 40;
          v7 = -2147024774;
          if ( v31 > 0xFFFFFFFE )
            goto LABEL_75;
          v33 = *((_QWORD *)ppv + 8);
          v7 = 0;
          if ( v31 <= v33 )
            goto LABEL_75;
          v91[6] = (v33 * (unsigned __int128)2uLL) >> 64;
          v34 = 2 * v33;
          if ( is_mul_ok(v33, 2uLL) )
          {
            if ( v33 > 0x1000 )
              v34 = v33 + 4096;
            v35 = v34;
            if ( v31 > v34 )
              v35 = v31;
            if ( v35 <= 0xFFFFFFFE )
            {
              if ( v31 > v34 )
                v34 = v31;
            }
            else
            {
              v34 = 4294967294LL;
            }
            v91[7] = (v34 * (unsigned __int128)8uLL) >> 64;
            v36 = 8 * v34;
            if ( !is_mul_ok(v34, 8uLL) )
            {
              v7 = -2147024362;
LABEL_75:
              if ( v7 >= 0 )
              {
                v7 = 0;
                v39 = *((_QWORD *)v32 + 1);
                if ( v39 != *((_QWORD *)v32 + 3)
                  || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                             v32,
                             v39 + 1),
                      v7 >= 0) )
                {
                  v40 = (_QWORD *)(*(_QWORD *)v32 + 8 * (*((_QWORD *)v32 + 1))++);
                  if ( v40 )
                    *v40 = v29;
                }
                if ( v7 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
              }
              goto LABEL_82;
            }
            v37 = (char *)CoTaskMemRealloc(*(LPVOID *)v32, 8 * v34);
            if ( v37 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v38 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v37);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
                if ( v38 > v36 )
                  memset_0(&v37[v36], 0, v38 - v36);
                v25 = v70[0];
              }
              v7 = 0;
              *((_QWORD *)v32 + 3) = v34;
              *(_QWORD *)v32 = v37;
              goto LABEL_75;
            }
            v7 = -2147024882;
          }
          else
          {
            v7 = -2147024362;
          }
LABEL_82:
          v9 = v84;
LABEL_84:
          v70[0] = ++v25;
          v26 = ++v71;
        }
        while ( v7 >= 0 );
      }
    }
    ReleaseSRWLockExclusive(&::SRWLock);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v67);
    v41 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v3 = v86;
  }
  else
  {
    v7 = v10((CImmersiveMonitorManager *)ppvOut, (struct IObjectArray **)&v67);
  }
  v42 = retaddr;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1F4,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v43 = (__int64 ***)v3[71];
  for ( i = *v43; i != (__int64 **)v43; i = (__int64 **)*i )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v95,
      (struct IRudeWindowWin32Functions *)v3[89],
      (HWND)i[2]);
  v45 = v68;
  v86 = &v73;
  v73 = 0LL;
  v74 = 0LL;
  v73 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
                                                                                                  v42,
                                                                                                  0LL,
                                                                                                  0LL);
  v75 = 0LL;
  v76 = 0LL;
  v79 = FLOAT_1_0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
    &v75,
    16LL);
  v71 = v73;
  *((_QWORD *)&v75 + 1) = v75;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v75,
    (unsigned int)&v92,
    v75,
    16,
    (__int64)&v71);
  v77 = 7LL;
  v78 = 8LL;
  if ( v45 > 8 )
  {
    while ( v11 < 0x7FFFFFFFFFFFFFFLL )
    {
      v11 *= 2LL;
      if ( v11 >= v45 )
        goto LABEL_102;
    }
    if ( v11 < v45 )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_102:
  v46 = (float)(int)v74;
  if ( v74 < 0 )
    v46 = v46 + 1.8446744e19;
  v47 = (float)(int)v11;
  if ( (v11 & 0x8000000000000000uLL) != 0LL )
    v47 = v47 + 1.8446744e19;
  if ( (float)(v46 / v47) > v79 )
  {
    do
    {
      if ( v11 >= 0x7FFFFFFFFFFFFFFLL )
        break;
      v48 = (v11 & 0x4000000000000000LL) != 0;
      v11 *= 2LL;
      v49 = (float)(int)v11;
      if ( v48 )
        v49 = v49 + 1.8446744e19;
    }
    while ( (float)(v46 / v49) > v79 );
  }
  v50 = v75;
  if ( (v76 - (__int64)v75) >> 3 < 2 * v11 )
  {
    if ( 2 * v11 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Xlen(0x7FFFFFFFFFFFFFFLL);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
      &v75,
      2 * v11);
    v50 = v75;
  }
  *(_QWORD *)v70 = v73;
  *((_QWORD *)&v75 + 1) = v50;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v75,
    (unsigned int)&v93,
    v50,
    2 * v11,
    (__int64)v70);
  v77 = v11 - 1;
  v78 = v11;
  v51 = v73;
  if ( *v51 != (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const struct _GUID *, void **))v51 )
  {
    v52 = v73[1];
    while ( 1 )
    {
      v53 = *v51;
      v54 = v53 == v52;
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
        &v73,
        v94,
        v53 + 2);
      if ( v54 )
        break;
      v51 = v73;
    }
  }
  if ( v3[72] )
  {
    LODWORD(v72) = 0;
    v91[0] = v3;
    v91[1] = &v73;
    v91[2] = &v95;
    v91[3] = &v67;
    v91[4] = &v72;
    if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow<_lambda_64c049737fd260493caaa60c41deac2d_>(v3, v91) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x25D,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v56);
      __debugbreak();
    }
    if ( (int)v72 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x25E,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v72);
      __debugbreak();
    }
    goto LABEL_132;
  }
  if ( *((_BYTE *)v3 + 728) )
  {
LABEL_132:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::clear(v3 + 79);
    *((_BYTE *)v3 + 728) = 0;
    v90[0] = &v73;
    v90[1] = &v95;
    v90[2] = v3;
    CGlobalRudeWindowManager::ForEachConnectedMonitor<_lambda_6e78acd6cdb03808e36747500fc72462_>(v57, v67, v90);
    goto LABEL_133;
  }
  if ( (`WindowManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `WindowManagementLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807870A0;
    qword_1807870A0[0] = &WindowManagementLogging::`vftable';
    qword_1807870B8 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870A0,
      (const struct _TlgProvider_t *const)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1807870A0);
  }
  v55 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v55 > 5u )
  {
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806976D1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v55 + 8);
    v106 = *UserData;
    v107 = 2;
    v108 = &unk_1806976DC;
    v109 = 15;
    v110 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v55 + 32),
      &EventDescriptor,
      (LPCGUID)(v98 + 8),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
LABEL_133:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v95);
  std::vector<HWND__ *>::_Tidy(&v75);
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear(&v73);
  operator delete(v73);
  v58 = v67;
  if ( v67 )
  {
    v67 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v95 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v60 = 1;
  v61 = v104;
  if ( !v104 )
    goto LABEL_144;
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v95, &SRWLock);
  v61 = v104;
  if ( !v104 || *v104 != 1 )
  {
    v60 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v104);
    v61 = v104;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v61 = v104;
  }
  if ( v60 )
  {
LABEL_144:
    if ( *(_DWORD *)v98 == 1 )
    {
      v62 = *(_DWORD *)(v98 + 84);
      v82 = v62;
      v63 = 2147942974LL;
      if ( v62 < 0 )
        v63 = (unsigned int)v62;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v98,
        v63,
        &v82);
      wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v95);
      v61 = v104;
    }
  }
  if ( v61 )
  {
    if ( _InterlockedExchangeAdd(v61, 0xFFFFFFFF) == 1 )
    {
      v64 = v104;
      if ( v104 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v104 + 2));
        operator delete((void *)v64);
      }
    }
    v104 = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v103);
  if ( v102 )
  {
    free_0(Block);
    v102 = 0;
  }
  Block = 0LL;
  if ( v99 == 1 )
  {
    v99 = 2;
    v65 = WindowManagementLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v65 + 1), v100);
  }
  v99 = 3;
  if ( v97 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v96);
}
