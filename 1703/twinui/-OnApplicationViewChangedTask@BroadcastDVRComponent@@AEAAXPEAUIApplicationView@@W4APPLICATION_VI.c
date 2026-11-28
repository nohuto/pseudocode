/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x180060E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180010164 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800101A0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18006110C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x1800643AC (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A07E0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Mi.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___ @ 0x1800A0834 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800AA978 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x1800AADE0 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x1800AC784 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x1800AC7FC (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x1800AE300 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1800B0D98 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800B58E0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180189744 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801897A4 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189878 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801EB6C4 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1801EE68C (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EEB78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x1801EF114 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801F05C0 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x1801F0FB0 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180321460 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180321B64 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change)
{
  BroadcastDVRComponent *v6; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  BroadcastDVRActiveAppInfo *v8; // r10
  std::pair<std::nullptr_t,std::nullptr_t> *v9; // rdx
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // r10
  HRESULT v11; // eax
  IApplicationView *v12; // rcx
  std::_Ref_count_base *Rep; // rcx
  BroadcastDVRActiveAppInfo *v14; // rax
  std::_Ref_count_base *v15; // rdx
  std::_Ref_count_base *v16; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Myhead; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Parent; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v19; // rbx
  std::_Ref_count_base *v20; // rax
  BroadcastDVRActiveAppInfo *v21; // rcx
  std::_Ref_count_base *v22; // rdx
  std::pair<std::nullptr_t,std::nullptr_t> *v23; // rdx
  BroadcastDVRComponent *v24; // rcx
  unsigned int v25; // eax
  BroadcastDVRActiveAppInfo *v26; // r10
  IApplicationView *v27; // rcx
  std::_Ref_count_base *v28; // rcx
  BroadcastDVRActiveAppInfo *v29; // rax
  std::_Ref_count_base *v30; // rdx
  std::_Ref_count_base *v31; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v32; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v33; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v34; // rdx
  std::shared_ptr<BroadcastDVRActiveAppInfo> *v35; // rax
  std::_Ref_count_base *v36; // rdx
  HWND__ *v37; // r14
  HWND__ *v38; // r13
  GameConfigInfo *p_configInfo; // rbx
  int v40; // eax
  Windows::Internal::String *p_presenceId; // rbx
  HSTRING v42; // rcx
  Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> *p_pPresenceWriter; // rbx
  HRESULT v44; // eax
  const unsigned __int16 *v45; // rbx
  const unsigned __int16 *v46; // rcx
  __int64 v47; // rax
  BroadcastDVRActiveAppInfo *v48; // r8
  bool v49; // r8
  IApplicationView *v50; // rcx
  std::_Ref_count_base *v51; // rcx
  BroadcastDVRActiveAppInfo *v52; // rax
  std::_Ref_count_base *v53; // rdx
  bool fIsGame; // bl
  HWND__ *v55; // rcx
  BroadcastDVRActiveAppInfo *v56; // r9
  unsigned int v57; // eax
  __int64 v58; // r9
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *v59; // rbx
  IApplicationView *v60; // rax
  IApplicationView *v61; // rcx
  std::_Ref_count<BroadcastDVRActiveAppInfo> **p_second; // rax
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v63; // r8
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v64; // rdx
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v65; // rcx
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v66; // rbx
  void (__fastcall *Destroy)(struct std::_Ref_count<BroadcastDVRActiveAppInfo> *); // rax
  void (*Delete_this)(void); // rax
  IApplicationView *v69; // rcx
  BroadcastDVRActiveAppInfo *v70; // rcx
  bool v71; // al
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *v72; // rax
  int v73; // ebx
  BroadcastDVRComponent *v74; // rcx
  unsigned int v75; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v76; // r15
  Windows::Internal::IComPoolTask *v77; // rdi
  DWORD CurrentThreadId; // r12d
  HRESULT Error; // ebx
  unsigned int v80; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  Windows::Internal::ComTaskPool::CThread *v83; // rdi
  Windows::Internal::IComPoolTask *v84; // rcx
  CreationThreadDispatcher *v85; // rcx
  std::_Ref_count_base *v86; // rbx
  __int64 v87; // [rsp+38h] [rbp-C40h]
  __int64 v88; // [rsp+38h] [rbp-C40h]
  __int64 v89; // [rsp+38h] [rbp-C40h]
  bool fIsXboxApp; // [rsp+70h] [rbp-C08h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+78h] [rbp-C00h] BYREF
  bool v92; // [rsp+88h] [rbp-BF0h] BYREF
  bool fIsBlocked; // [rsp+90h] [rbp-BE8h] BYREF
  bool v94; // [rsp+98h] [rbp-BE0h] BYREF
  bool v95; // [rsp+A0h] [rbp-BD8h] BYREF
  bool pfNotificationSent; // [rsp+A1h] [rbp-BD7h] BYREF
  bool v97; // [rsp+A2h] [rbp-BD6h] BYREF
  bool fNotificationSent; // [rsp+A3h] [rbp-BD5h] BYREF
  bool v99; // [rsp+A4h] [rbp-BD4h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+A8h] [rbp-BD0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+B0h] [rbp-BC8h] BYREF
  void *hEventWait; // [rsp+B8h] [rbp-BC0h]
  GameConfigInfo configInfo; // [rsp+C0h] [rbp-BB8h] BYREF
  HWND__ *hWndRoot; // [rsp+E0h] [rbp-B98h] BYREF
  Windows::Internal::ComTaskPool::CThread *ppThreadToWaitFor; // [rsp+E8h] [rbp-B90h] BYREF
  HWND__ *hWnd; // [rsp+F0h] [rbp-B88h] BYREF
  __int128 v107; // [rsp+F8h] [rbp-B80h] BYREF
  unsigned int v108; // [rsp+108h] [rbp-B70h]
  int fPending; // [rsp+10Ch] [rbp-B6Ch] BYREF
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v110[2]; // [rsp+110h] [rbp-B68h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+120h] [rbp-B58h] BYREF
  LPVOID Context; // [rsp+130h] [rbp-B48h] BYREF
  HWND__ *v113; // [rsp+138h] [rbp-B40h] BYREF
  HWND__ *v114; // [rsp+140h] [rbp-B38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v115; // [rsp+148h] [rbp-B30h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> v116; // [rsp+150h] [rbp-B28h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> v117; // [rsp+160h] [rbp-B18h] BYREF
  int v118; // [rsp+170h] [rbp-B08h]
  HRESULT v119; // [rsp+174h] [rbp-B04h]
  HRESULT v120; // [rsp+178h] [rbp-B00h]
  BOOL v121; // [rsp+180h] [rbp-AF8h]
  BOOL v122; // [rsp+188h] [rbp-AF0h]
  BOOL v123; // [rsp+190h] [rbp-AE8h]
  HSTRING newString; // [rsp+198h] [rbp-AE0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+1A0h] [rbp-AD8h]
  const unsigned __int16 *v126; // [rsp+1A8h] [rbp-AD0h]
  __int64 v127; // [rsp+1B0h] [rbp-AC8h]
  __int64 v128; // [rsp+1B8h] [rbp-AC0h]
  IApplicationView *v129; // [rsp+1C0h] [rbp-AB8h] BYREF
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v130; // [rsp+1C8h] [rbp-AB0h]
  BroadcastDVRActiveAppInfo *v131; // [rsp+1D0h] [rbp-AA8h]
  std::_Ref_count_base *v132; // [rsp+1D8h] [rbp-AA0h]
  DWORD v133; // [rsp+1E0h] [rbp-A98h]
  BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> v134; // [rsp+1E8h] [rbp-A90h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F8h] [rbp-A80h] BYREF
  CreationThreadDispatcher::RunAsync::__l2::<lambda_85ebc8c3a45ef9432d43a396427b8477> lambda; // [rsp+208h] [rbp-A70h] BYREF
  BroadcastDVRActiveAppInfo *v137; // [rsp+220h] [rbp-A58h]
  std::_Ref_count_base *v138; // [rsp+228h] [rbp-A50h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v139; // [rsp+230h] [rbp-A48h] BYREF
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v140; // [rsp+248h] [rbp-A30h] BYREF
  wil::critical_section *v141; // [rsp+260h] [rbp-A18h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *v142; // [rsp+268h] [rbp-A10h]
  std::map<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView> >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > *p_activeAppsMap; // [rsp+270h] [rbp-A08h]
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v144; // [rsp+278h] [rbp-A00h]
  IApplicationView *v145; // [rsp+280h] [rbp-9F8h]
  __int64 v146; // [rsp+288h] [rbp-9F0h]
  __int64 v147; // [rsp+290h] [rbp-9E8h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > result; // [rsp+298h] [rbp-9E0h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> *v149; // [rsp+2A0h] [rbp-9D8h]
  std::_Ref_count_base **p_Rep; // [rsp+2A8h] [rbp-9D0h]
  BroadcastDVRActiveAppInfo *v151; // [rsp+2B0h] [rbp-9C8h]
  std::_Ref_count_base *v152; // [rsp+2B8h] [rbp-9C0h]
  BroadcastDVRActiveAppInfo *v153; // [rsp+2C0h] [rbp-9B8h]
  GameConfigInfo *v154; // [rsp+2C8h] [rbp-9B0h]
  Windows::Internal::String *v155; // [rsp+2D0h] [rbp-9A8h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> v156; // [rsp+2D8h] [rbp-9A0h] BYREF
  HSTRING hstring; // [rsp+2E8h] [rbp-990h]
  Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> *v158; // [rsp+2F0h] [rbp-988h]
  void *v159; // [rsp+2F8h] [rbp-980h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v160; // [rsp+300h] [rbp-978h] BYREF
  struct _TEB *v161; // [rsp+318h] [rbp-960h]
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >,bool> v162; // [rsp+320h] [rbp-958h] BYREF
  std::_Ref_count_base *v163; // [rsp+338h] [rbp-940h]
  __int128 v164; // [rsp+340h] [rbp-938h]
  std::_Ref_count_base *v165; // [rsp+358h] [rbp-920h]
  __int128 v166; // [rsp+360h] [rbp-918h]
  _SYSTEMTIME SystemTime; // [rsp+370h] [rbp-908h] BYREF
  HSTRING string; // [rsp+380h] [rbp-8F8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+388h] [rbp-8F0h] BYREF
  wchar_t pszDest[1024]; // [rsp+3A0h] [rbp-8D8h] BYREF
  wchar_t *ppszDestEnd; // [rsp+BA0h] [rbp-D8h] BYREF
  unsigned __int64 cchDest; // [rsp+BA8h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+BB0h] [rbp-C8h] BYREF
  void *v174; // [rsp+BC0h] [rbp-B8h]
  int v175; // [rsp+BC8h] [rbp-B0h]
  int v176; // [rsp+BCCh] [rbp-ACh]
  HWND__ **v177; // [rsp+BD0h] [rbp-A8h]
  int v178; // [rsp+BD8h] [rbp-A0h]
  int v179; // [rsp+BDCh] [rbp-9Ch]
  HWND__ **v180; // [rsp+BE0h] [rbp-98h]
  int v181; // [rsp+BE8h] [rbp-90h]
  int v182; // [rsp+BECh] [rbp-8Ch]
  bool *v183; // [rsp+BF0h] [rbp-88h]
  int v184; // [rsp+BF8h] [rbp-80h]
  int v185; // [rsp+BFCh] [rbp-7Ch]
  bool *p_fIsBlocked; // [rsp+C00h] [rbp-78h]
  int v187; // [rsp+C08h] [rbp-70h]
  int v188; // [rsp+C0Ch] [rbp-6Ch]
  bool *v189; // [rsp+C10h] [rbp-68h]
  int v190; // [rsp+C18h] [rbp-60h]
  int v191; // [rsp+C1Ch] [rbp-5Ch]
  const unsigned __int16 *v192; // [rsp+C20h] [rbp-58h]
  int v193; // [rsp+C28h] [rbp-50h]
  int v194; // [rsp+C2Ch] [rbp-4Ch]
  int Buffer; // [rsp+C40h] [rbp-38h] BYREF
  wchar_t v196; // [rsp+C44h] [rbp-34h]
  void *retaddr; // [rsp+C78h] [rbp+0h]

  v147 = -2LL;
  spView.ptr_ = pView;
  if ( pView )
    pView->AddRef(pView);
  spAppInfo = 0LL;
  hWnd = 0LL;
  hWndRoot = 0LL;
  fIsXboxApp = 0;
  if ( change != AVC_FOCUS && change )
  {
    if ( change == AVC_UNFOCUS )
    {
      if ( pView == this->_focusedGameApp.first.ptr_ )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
          (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
          (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedGameApp.second);
        if ( (GetWindowLongW(spAppInfo._Ptr->hWndRoot, -16) & 0x20000000) != 0 && spAppInfo._Ptr->hWnd )
        {
          pfNotificationSent = (*((_DWORD *)spAppInfo._Ptr + 12) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                              v6,
                                              spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppMinimized,
            v8,
            AppNotificationFlagsFromAppInfo,
            0,
            &pfNotificationSent);
          v164 = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v9);
        }
        else if ( !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
        {
          ptr = spAppInfo._Ptr->pPresenceWriter.ptr_;
          if ( ptr )
          {
            v11 = ptr->UpdatePresence(
                    ptr,
                    (unsigned __int64)spAppInfo._Ptr->hWnd,
                    GameNotificationEvent_LostFocus,
                    spAppInfo._Ptr->configInfo.presenceId._hstring,
                    (Windows::Gaming::GameBar::PresenceServer::Internal::AppIdType)!spAppInfo._Ptr->configInfo.fIsModern);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x8EEu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v11);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
      }
      if ( pView == this->_focusedApp.first.ptr_ )
      {
        if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 48) & 4) != 0 && this->_fIsXboxAppInFocus )
        {
          this->_fIsXboxAppInFocus = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity(this);
        }
        v12 = this->_focusedApp.first.ptr_;
        if ( v12 )
        {
          this->_focusedApp.first.ptr_ = 0LL;
          v12->Release(v12);
        }
        v116 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
          &v116,
          (BroadcastDVRActiveAppInfo *)pView);
        Rep = v116._Rep;
        v116._Rep = 0LL;
        v14 = v116._Ptr;
        v131 = v116._Ptr;
        v116._Ptr = 0LL;
        v132 = this->_focusedApp.second._Rep;
        v15 = v132;
        this->_focusedApp.second._Rep = Rep;
        this->_focusedApp.second._Ptr = v14;
        if ( v15 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v15->_Uses, 0xFFFFFFFF) == 1 )
          {
            v16 = v132;
            v132->_Destroy(v132);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16->_Weaks, 0xFFFFFFFF) == 1 )
              v132->_Delete_this(v132);
          }
        }
      }
    }
    else if ( change == AVC_FORGOTTEN )
    {
      Myhead = this->_activeAppsMap._Myhead;
      Parent = Myhead->_Parent;
      v19 = Myhead;
      while ( !Parent->_Isnil )
      {
        if ( Parent->_Myval.first.ptr_ >= pView )
        {
          v19 = Parent;
          Parent = Parent->_Left;
        }
        else
        {
          Parent = Parent->_Right;
        }
      }
      if ( v19 == Myhead || pView < v19->_Myval.first.ptr_ )
        v19 = this->_activeAppsMap._Myhead;
      if ( v19 != Myhead )
      {
        v20 = v19->_Myval.second._Rep;
        v21 = v19->_Myval.second._Ptr;
        if ( v20 )
          _InterlockedIncrement((volatile signed __int32 *)&v20->_Uses);
        v22 = spAppInfo._Rep;
        v165 = spAppInfo._Rep;
        spAppInfo._Rep = v20;
        spAppInfo._Ptr = v21;
        if ( v165 )
        {
          std::_Ref_count_base::_Decref(v22);
          v21 = spAppInfo._Ptr;
        }
        if ( v21->configInfo.fIsRestricted )
          --this->_dwActiveRestrictedApps;
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          &this->_activeAppsMap,
          &result,
          (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)v19);
        if ( spAppInfo._Ptr->configInfo.fIsGame )
        {
          v97 = (*((_DWORD *)spAppInfo._Ptr + 12) & 2) != 0;
          v25 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v24, spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(this, ShellNotificationType_AppClosed, v26, v25, 0, &v97);
          BroadcastDVRTraceProvider::GameExit();
        }
        if ( pView == this->_focusedGameApp.first.ptr_ )
        {
          v166 = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v23);
          BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
        }
        if ( pView == this->_focusedApp.first.ptr_ )
        {
          if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 48) & 4) != 0 && this->_fIsXboxAppInFocus )
          {
            this->_fIsXboxAppInFocus = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity(this);
          }
          v27 = this->_focusedApp.first.ptr_;
          if ( v27 )
          {
            this->_focusedApp.first.ptr_ = 0LL;
            v27->Release(v27);
          }
          v117 = 0LL;
          std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
            &v117,
            (BroadcastDVRActiveAppInfo *)v23);
          v28 = v117._Rep;
          v117._Rep = 0LL;
          v29 = v117._Ptr;
          v137 = v117._Ptr;
          v117._Ptr = 0LL;
          v138 = this->_focusedApp.second._Rep;
          v30 = v138;
          this->_focusedApp.second._Rep = v28;
          this->_focusedApp.second._Ptr = v29;
          if ( v30 && _InterlockedExchangeAdd((volatile signed __int32 *)&v30->_Uses, 0xFFFFFFFF) == 1 )
          {
            v31 = v138;
            v138->_Destroy(v138);
            std::_Ref_count_base::_Decwref(v31);
          }
        }
      }
    }
LABEL_176:
    v86 = spAppInfo._Rep;
    if ( spAppInfo._Rep )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&spAppInfo._Rep->_Uses, 0xFFFFFFFF) == 1 )
      {
        v86->_Destroy(v86);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v86->_Weaks, 0xFFFFFFFF) == 1 )
          v86->_Delete_this(v86);
      }
    }
    if ( pView )
    {
      spView.ptr_ = 0LL;
      pView->Release(pView);
    }
    return;
  }
  v32 = this->_activeAppsMap._Myhead;
  v33 = v32->_Parent;
  v34 = v32;
  while ( !v33->_Isnil )
  {
    if ( v33->_Myval.first.ptr_ >= pView )
    {
      v34 = v33;
      v33 = v33->_Left;
    }
    else
    {
      v33 = v33->_Right;
    }
  }
  if ( v34 == v32 || pView < v34->_Myval.first.ptr_ )
    v34 = this->_activeAppsMap._Myhead;
  if ( v34 != v32 )
  {
    v51 = v34->_Myval.second._Rep;
    v52 = v34->_Myval.second._Ptr;
    if ( v51 )
      _InterlockedIncrement((volatile signed __int32 *)&v51->_Uses);
    v53 = spAppInfo._Rep;
    v163 = spAppInfo._Rep;
    spAppInfo._Rep = v51;
    spAppInfo._Ptr = v52;
    if ( v163 )
    {
      std::_Ref_count_base::_Decref(v53);
      v52 = spAppInfo._Ptr;
    }
    if ( (*((_BYTE *)v52 + 48) & 1) == 0 && v52->hWnd )
      goto LABEL_116;
    fIsGame = v52->configInfo.fIsGame;
    BroadcastDVRComponent::EvaluateIfViewIsGame(
      this,
      pView,
      &v52->configInfo,
      &fIsXboxApp,
      (IWinRTApplicationView **)&hWnd,
      (IApplicationView **)&hWndRoot);
    spAppInfo._Ptr->hWnd = hWnd;
    v55 = hWndRoot;
    spAppInfo._Ptr->hWndRoot = hWndRoot;
    v56 = spAppInfo._Ptr;
    if ( !spAppInfo._Ptr->configInfo.fIsGame && fIsGame )
    {
      v99 = (*((_DWORD *)spAppInfo._Ptr + 12) & 2) != 0;
      v57 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo((BroadcastDVRComponent *)v55, spAppInfo._Ptr);
      *(_BYTE *)(v58 + 16) = 1;
      BroadcastDVRComponent::SendShellNotificationToDVR2(
        this,
        ShellNotificationType_AppClosed,
        spAppInfo._Ptr,
        v57,
        0,
        &v99);
      spAppInfo._Ptr->configInfo.fIsGame = 0;
      v56 = spAppInfo._Ptr;
    }
    *((_DWORD *)v56 + 12) ^= (*((_DWORD *)v56 + 12) ^ (4 * fIsXboxApp)) & 4;
LABEL_115:
    v52 = spAppInfo._Ptr;
LABEL_116:
    *((_DWORD *)v52 + 12) &= ~1u;
    v59 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
            &v140,
            &spView,
            &spAppInfo);
    v60 = 0LL;
    if ( &v129 != (IApplicationView **)v59 )
    {
      v60 = v59->first.ptr_;
      v59->first.ptr_ = 0LL;
    }
    v129 = this->_focusedApp.first.ptr_;
    v61 = v129;
    this->_focusedApp.first.ptr_ = v60;
    if ( v61 )
      v61->Release(v61);
    p_second = (std::_Ref_count<BroadcastDVRActiveAppInfo> **)&v59->second;
    *(_OWORD *)v110 = 0LL;
    if ( v110 == (std::_Ref_count<BroadcastDVRActiveAppInfo> **)&v59->second )
    {
      v63 = v110[1];
      v64 = v110[0];
    }
    else
    {
      v63 = (std::_Ref_count<BroadcastDVRActiveAppInfo> *)v59->second._Rep;
      v59->second._Rep = 0LL;
      v64 = *p_second;
      v110[0] = *p_second;
      *p_second = 0LL;
    }
    v110[1] = (std::_Ref_count<BroadcastDVRActiveAppInfo> *)this->_focusedApp.second._Rep;
    v65 = v110[1];
    this->_focusedApp.second._Rep = v63;
    this->_focusedApp.second._Ptr = (BroadcastDVRActiveAppInfo *)v64;
    if ( v65 && _InterlockedExchangeAdd((volatile signed __int32 *)&v65->_Uses, 0xFFFFFFFF) == 1 )
    {
      v66 = v110[1];
      Destroy = v110[1]->_Destroy;
      if ( Destroy == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v110[1]);
      else
        Destroy(v110[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v66->_Weaks, 0xFFFFFFFF) == 1 )
      {
        Delete_this = (void (*)(void))v110[1]->_Delete_this;
        if ( (char *)Delete_this == (char *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
          std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this((std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *)v110[1]);
        else
          Delete_this();
      }
    }
    if ( v140.second._Rep )
      std::_Ref_count_base::_Decref(v140.second._Rep);
    v69 = v140.first.ptr_;
    if ( v140.first.ptr_ )
    {
      v140.first.ptr_ = 0LL;
      v69->Release(v69);
    }
    v70 = spAppInfo._Ptr;
    v71 = (*((_DWORD *)spAppInfo._Ptr + 12) & 4) != 0;
    if ( this->_fIsXboxAppInFocus != v71 )
    {
      this->_fIsXboxAppInFocus = v71;
      BroadcastDVRComponent::NotifyNexusExclusivity(this);
      v70 = spAppInfo._Ptr;
    }
    if ( v70->configInfo.fIsGame )
    {
      BroadcastDVRComponent::OnApplicationViewChangedGameMode(this, pView, change);
      v72 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
              &v160,
              &spView,
              &spAppInfo);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        &this->_focusedGameApp,
        v72);
      if ( v160.second._Rep )
        std::_Ref_count_base::_Decref(v160.second._Rep);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v160);
      if ( spAppInfo._Ptr->hWnd )
      {
        v73 = *((_DWORD *)spAppInfo._Ptr + 12);
        v95 = (v73 & 2) != 0;
        BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
        v75 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v74, spAppInfo._Ptr);
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_AppFocus,
          spAppInfo._Ptr,
          v75,
          (v73 & 2) == 0,
          &v95);
        if ( v95 )
          *((_DWORD *)spAppInfo._Ptr + 12) |= 2u;
      }
    }
    else
    {
      v76 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spDispatcher.ptr_;
      if ( v76 )
      {
        v134.__this = this;
        *(_WORD *)&v134.includeSecondaryKeys = 0;
        v130 = v76;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v76);
        lambda.fn = v134;
        lambda.spThis.ptr_ = (CreationThreadDispatcher *)v76;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v76);
        v77 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___(&v115, &lambda)->ptr_;
        CurrentThreadId = GetCurrentThreadId();
        if ( v77 )
        {
          v146 = 0LL;
          hEventWait = 0LL;
          ppThreadToWaitFor = 0LL;
          pCancelledTasks = 0LL;
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                    hEventWait,
                    MTA,
                    None,
                    CurrentThreadId,
                    v77,
                    &pCancelledTasks,
                    &ppThreadToWaitFor);
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          pFront = pCancelledTasks._pFront;
          if ( pCancelledTasks._pFront )
          {
            pCancelledTasks._pFront = pCancelledTasks._pFront->pNext;
            pFront->pNext = 0LL;
            pBack = pCancelledTasks._pBack;
            if ( pCancelledTasks._pBack == pFront )
              pBack = 0LL;
            for ( pCancelledTasks._pBack = pBack;
                  pFront;
                  pFront = Windows::Internal::ComTaskPool::TaskList::PopFront(&pCancelledTasks) )
            {
              Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, v80);
            }
          }
          v83 = ppThreadToWaitFor;
          if ( Error >= 0 && ppThreadToWaitFor )
          {
            Error = 0;
            if ( WaitForSingleObject(ppThreadToWaitFor->_hEventStart, 0xFFFFFFFF) == -1 )
              Error = ResultFromKnownLastError();
            if ( (v83->_task.options & 2) == 0 )
            {
              CloseHandle(v83->_hEventStart);
              v83->_hEventStart = 0LL;
            }
            if ( Error >= 0 )
              Error = v83->_hrInitialize;
          }
          if ( hEventWait )
          {
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( !Windows::Internal::ComTaskPool::s_hEventCache )
            {
              Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
              hEventWait = 0LL;
            }
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( hEventWait )
              CloseHandle(hEventWait);
          }
          if ( v83 )
          {
            ppThreadToWaitFor = 0LL;
            v83->Release(v83);
          }
        }
        else
        {
          Error = -2147024882;
        }
        v84 = v115.ptr_;
        if ( v115.ptr_ )
        {
          v115.ptr_ = 0LL;
          v84->Release(v84);
        }
        if ( Error < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x58u, "internal\\Shell\\inc\\creationthreaddispatcher.h", Error);
        v85 = lambda.spThis.ptr_;
        if ( lambda.spThis.ptr_ )
        {
          lambda.spThis.ptr_ = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v85);
        }
        v130 = 0LL;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v76->refcount_) )
        {
          v76->SetHiddenState(v76, 1);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
    }
    goto LABEL_176;
  }
  *(_WORD *)&configInfo.fIsGame = 0;
  *(_WORD *)&configInfo.fIsModern = 0;
  configInfo.fIsRestricted = 0;
  configInfo.AutoGMCpuProfile = 0LL;
  configInfo.AutoGMGpuProfile = 0;
  configInfo.presenceId._hstring = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    this,
    pView,
    &configInfo,
    &fIsXboxApp,
    (IWinRTApplicationView **)&hWnd,
    (IApplicationView **)&hWndRoot);
  v35 = std::make_shared<BroadcastDVRActiveAppInfo>(&v156);
  v149 = v35;
  v107 = 0LL;
  if ( &v107 != (__int128 *)v35 )
  {
    p_Rep = &v35->_Rep;
    *((_QWORD *)&v107 + 1) = v35->_Rep;
    v35->_Rep = 0LL;
    v151 = (BroadcastDVRActiveAppInfo *)v107;
    *(_QWORD *)&v107 = v35->_Ptr;
    v35->_Ptr = v151;
  }
  v152 = (std::_Ref_count_base *)*((_QWORD *)&v107 + 1);
  v36 = spAppInfo._Rep;
  *((_QWORD *)&v107 + 1) = spAppInfo._Rep;
  spAppInfo._Rep = v152;
  v153 = (BroadcastDVRActiveAppInfo *)v107;
  *(_QWORD *)&v107 = spAppInfo._Ptr;
  spAppInfo._Ptr = v153;
  if ( *((_QWORD *)&v107 + 1) )
    std::_Ref_count_base::_Decref(v36);
  if ( v156._Rep )
    std::_Ref_count_base::_Decref(v156._Rep);
  v37 = hWnd;
  spAppInfo._Ptr->hWnd = hWnd;
  v38 = hWndRoot;
  spAppInfo._Ptr->hWndRoot = hWndRoot;
  spAppInfo._Ptr->configInfo.fIsAutoGMEnabled = configInfo.fIsAutoGMEnabled;
  spAppInfo._Ptr->configInfo.AutoGMCpuProfile = configInfo.AutoGMCpuProfile;
  spAppInfo._Ptr->configInfo.AutoGMGpuProfile = configInfo.AutoGMGpuProfile;
  p_configInfo = &spAppInfo._Ptr->configInfo;
  v154 = &spAppInfo._Ptr->configInfo;
  spAppInfo._Ptr->configInfo.fIsGame = configInfo.fIsGame;
  p_configInfo->fIsBlocked = configInfo.fIsBlocked;
  p_configInfo->fIsExplorer = configInfo.fIsExplorer;
  p_configInfo->fIsModern = configInfo.fIsModern;
  p_configInfo->fIsRestricted = configInfo.fIsRestricted;
  v40 = WindowsDuplicateString(configInfo.presenceId._hstring, &newString);
  v118 = v40;
  p_presenceId = &p_configInfo->presenceId;
  v155 = p_presenceId;
  if ( v40 >= 0 )
  {
    hstring = p_presenceId->_hstring;
    v42 = hstring;
    p_presenceId->_hstring = newString;
    WindowsDeleteString(v42);
    *((_DWORD *)spAppInfo._Ptr + 12) ^= (*((_DWORD *)spAppInfo._Ptr + 12) ^ (4 * fIsXboxApp)) & 4;
    *((_DWORD *)spAppInfo._Ptr + 12) &= ~2u;
    *((_DWORD *)spAppInfo._Ptr + 12) ^= (*((_DWORD *)spAppInfo._Ptr + 12) ^ (32
                                                                           * this->_fAppBroadcastMicrophoneCaptureEnabledByDefault)) & 0x20;
    *((_DWORD *)spAppInfo._Ptr + 12) ^= (*((_DWORD *)spAppInfo._Ptr + 12) ^ (this->_fAppBroadcastCameraCaptureEnabledByDefault << 6)) & 0x40;
    *((_DWORD *)spAppInfo._Ptr + 12) ^= (*((_DWORD *)spAppInfo._Ptr + 12) ^ (8
                                                                           * this->_fAppCaptureMicrophoneCaptureEnabledByDefault)) & 8;
    *((_DWORD *)spAppInfo._Ptr + 12) ^= (*((_DWORD *)spAppInfo._Ptr + 12) ^ (16
                                                                           * this->_fAppCaptureCameraCaptureEnabledByDefault)) & 0x10;
    spAppInfo._Ptr->dwGamePanelPid = 0;
    if ( spAppInfo._Ptr->configInfo.fIsGame && !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
    {
      p_pPresenceWriter = &spAppInfo._Ptr->pPresenceWriter;
      v158 = &spAppInfo._Ptr->pPresenceWriter;
      v119 = WindowsCreateStringReference(
               RuntimeClass_Windows_Gaming_GameBar_PresenceServer_Internal_PresenceWriter,
               0x3Du,
               &hstringHeader,
               &string);
      if ( v119 < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v44 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
              string,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> >)p_pPresenceWriter);
      v120 = v44;
      v159 = retaddr;
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x86Fu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v44);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(spAppInfo._Ptr->configInfo.presenceId._hstring, 0LL);
    v94 = fIsXboxApp;
    fIsBlocked = spAppInfo._Ptr->configInfo.fIsBlocked;
    v92 = spAppInfo._Ptr->configInfo.fIsGame;
    v114 = v38;
    v113 = v37;
    ppszDestEnd = pszDest;
    cchDest = 1024LL;
    GetLocalTime(&SystemTime);
    v161 = NtCurrentTeb();
    StringCchPrintfExW(
      pszDest,
      cchDest,
      &ppszDestEnd,
      &cchDest,
      0,
      (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
      SystemTime.wMonth,
      SystemTime.wDay,
      SystemTime.wHour,
      SystemTime.wMinute,
      SystemTime.wSecond,
      SystemTime.wMilliseconds,
      v161->ClientId.UniqueThread);
    StringCchPrintfExW(
      ppszDestEnd,
      cchDest,
      &ppszDestEnd,
      &cchDest,
      0,
      (wchar_t *)L"%S: ",
      "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
    StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v113);
    StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v114);
    v121 = v92;
    LODWORD(v87) = v92;
    StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"%S=%d ", "fIsGame", v87);
    v122 = fIsBlocked;
    LODWORD(v88) = fIsBlocked;
    StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v88);
    v123 = v94;
    LODWORD(v89) = v94;
    StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v89);
    v45 = StringRawBuffer;
    StringCchPrintfExW(
      ppszDestEnd,
      cchDest,
      &ppszDestEnd,
      &cchDest,
      0,
      (wchar_t *)L"%S=\"%s\" ",
      "presenceId",
      StringRawBuffer);
    if ( GameDVR_OutputDebug::s_fOutputToDebugger )
    {
      StringCchPrintfExW(ppszDestEnd, cchDest, &ppszDestEnd, &cchDest, 0, (wchar_t *)L"\n");
      OutputDebugStringW(pszDest);
    }
    if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
    {
      EnterCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
      v141 = &GameDVR_OutputDebug::s_csLock;
      if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
      {
        v133 = 2 * (ppszDestEnd - pszDest);
        Buffer = *(_DWORD *)L"\r\n";
        v196 = asc_180599E80[2];
        WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr, pszDest, v133, &NumberOfBytesWritten, 0LL);
        GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
        WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr, &Buffer, 4u, &NumberOfBytesWritten, 0LL);
        GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
        if ( GameDVR_OutputDebug::s_dwBytesWritten >= 0x100000 )
          GameDVR_OutputDebug::EnsureTraceFileOpen(1);
      }
      LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
    }
    InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &stru_180684C68;
      stru_180684C68.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
      qword_180684C80 = (_TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit((void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register(&stru_180684C68, qword_180684C80);
      InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_180684C68);
    }
    v128 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v128 > 5u )
    {
      v177 = &v113;
      v178 = 8;
      v179 = 0;
      v180 = &v114;
      v181 = 8;
      v182 = 0;
      v183 = &v92;
      v184 = 1;
      v185 = 0;
      p_fIsBlocked = &fIsBlocked;
      v187 = 1;
      v188 = 0;
      v189 = &v94;
      v190 = 1;
      v191 = 0;
      v46 = pszStatus;
      v126 = pszStatus;
      LODWORD(v47) = 0;
      v127 = 0LL;
      if ( v45 )
      {
        v46 = v45;
        v126 = v45;
        v47 = -1LL;
        do
          ++v47;
        while ( v45[v47] );
        v127 = v47;
      }
      v192 = v46;
      v193 = 2 * v47 + 2;
      v194 = 0;
      v108 = (unsigned int)&unk_18059FB3C - (unsigned int)&TraceLoggingMetadata;
      *(_DWORD *)&EventDescriptor.Id = v108 | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v128 + 8);
      UserData.Size = **(unsigned __int16 **)(v128 + 8);
      UserData.Reserved = 2;
      v174 = &unk_18059FB47;
      v175 = 127;
      v176 = 1;
      EventWriteTransfer(*(_QWORD *)(v128 + 32), &EventDescriptor, 0LL, 0LL, 8u, &UserData);
    }
    v48 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->configInfo.fIsRestricted )
    {
      ++this->_dwActiveRestrictedApps;
      if ( this->_fInBroadcastMode )
      {
        fNotificationSent = (*((_DWORD *)v48 + 12) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_RestrictedAppLaunchedDuringBroadcast,
          v48,
          0,
          0,
          &fNotificationSent);
      }
    }
    v142 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
             &v139,
             &spView,
             &spAppInfo);
    p_activeAppsMap = &this->_activeAppsMap;
    v144 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             &this->_activeAppsMap,
             v142);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      &this->_activeAppsMap,
      &v162,
      v49,
      &v144->_Myval,
      v144);
    if ( v139.second._Rep )
      std::_Ref_count_base::_Decref(v139.second._Rep);
    v50 = v139.first.ptr_;
    v145 = v139.first.ptr_;
    if ( v139.first.ptr_ )
    {
      v139.first.ptr_ = 0LL;
      v50->Release(v50);
    }
    if ( configInfo.presenceId._hstring )
      WindowsDeleteString(configInfo.presenceId._hstring);
    goto LABEL_115;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x85Fu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v40);
  if ( configInfo.presenceId._hstring )
    WindowsDeleteString(configInfo.presenceId._hstring);
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
}
