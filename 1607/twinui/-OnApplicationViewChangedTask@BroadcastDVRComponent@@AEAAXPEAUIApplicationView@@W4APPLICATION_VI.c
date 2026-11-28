/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180094A10 (-Run@-$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001D780 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Mi.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180094078 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094B70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ??$WrapWithTask@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@Z @ 0x1800BC648 (--$WrapWithTask@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Delete_this@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800FE3A0 (-_Delete_this@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800FE3E0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18015581C (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180176484 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x180176914 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180177F9C (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x180178B28 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x18017C5C0 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017ED50 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??$WrapWithTask@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@Z @ 0x1801A86F4 (--$WrapWithTask@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x1802753D8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180275434 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180275490 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027551C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802F1D04 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1802F43B8 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180350250 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180350360 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        __int64 a1,
        int (***a2)(CWin32ApplicationView *__hidden this, const struct _GUID *, void **),
        int a3)
{
  char v6; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  bool (__fastcall *v11)(IsGameManager *__hidden); // rax
  char v12; // al
  unsigned int v13; // ebx
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  void (*v19)(void); // rax
  void (__fastcall *v20)(__int64); // rax
  BroadcastDVRComponent *v21; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  _QWORD *v31; // rax
  __int64 *v32; // rcx
  _QWORD *v33; // rbx
  volatile signed __int32 *v34; // rax
  struct BroadcastDVRActiveAppInfo *v35; // rdx
  std::_Ref_count_base *v36; // rcx
  BroadcastDVRComponent *v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int128 v41; // rax
  std::_Ref_count_base *v42; // rcx
  _QWORD *v43; // rax
  __int64 *v44; // rcx
  _QWORD *v45; // rdx
  __int64 v46; // rax
  std::_Ref_count_base *v47; // rcx
  HWND v48; // r15
  HWND v49; // r12
  struct BroadcastDVRActiveAppInfo *v50; // rbx
  HRESULT v51; // eax
  HSTRING *v52; // rbx
  HSTRING v53; // rcx
  bool v54; // r13
  struct BroadcastDVRActiveAppInfo *v55; // rcx
  char *v56; // rbx
  int v57; // eax
  int v58; // r8d
  __int64 v59; // rcx
  volatile signed __int32 *v60; // r8
  struct BroadcastDVRActiveAppInfo *v61; // rax
  std::_Ref_count_base *v62; // rcx
  char v63; // bl
  BroadcastDVRComponent *v64; // rcx
  struct BroadcastDVRActiveAppInfo *v65; // rdx
  unsigned int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rbx
  __int64 v69; // r8
  __int64 v70; // rax
  __int64 v71; // rcx
  void (*v72)(void); // rax
  __int64 *v73; // rax
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rbx
  void (__fastcall *v78)(_QWORD); // rax
  void (*v79)(void); // rax
  __int64 v80; // rcx
  struct BroadcastDVRActiveAppInfo *v81; // rcx
  char v82; // al
  __int64 v83; // rax
  BroadcastDVRComponent *v84; // rcx
  unsigned int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // r15
  __int64 v88; // rbx
  volatile int *v89; // rdx
  DWORD CurrentThreadId; // edi
  int Error; // r12d
  Windows::Internal::ComTaskPool::TaskData *v92; // rdi
  Windows::Internal::ComTaskPool::TaskData *v93; // rcx
  Windows::Internal::ComTaskPool::TaskData *v94; // rbx
  _QWORD *v95; // rax
  _QWORD *v96; // rax
  HANDLE *v97; // rbx
  __int64 v98; // rcx
  __int64 v99; // rcx
  volatile signed __int32 *v100; // rbx
  int v101; // [rsp+20h] [rbp-2E8h]
  BOOL v102; // [rsp+20h] [rbp-2E8h]
  int v103; // [rsp+20h] [rbp-2E8h]
  bool v104; // [rsp+40h] [rbp-2C8h] BYREF
  struct BroadcastDVRActiveAppInfo *v105[2]; // [rsp+48h] [rbp-2C0h] BYREF
  bool v106; // [rsp+58h] [rbp-2B0h]
  bool v107; // [rsp+59h] [rbp-2AFh]
  bool v108; // [rsp+5Ah] [rbp-2AEh]
  bool v109; // [rsp+5Bh] [rbp-2ADh]
  int (***v110)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+60h] [rbp-2A8h] BYREF
  unsigned int v111; // [rsp+68h] [rbp-2A0h] BYREF
  int v112; // [rsp+6Ch] [rbp-29Ch] BYREF
  __int16 v113; // [rsp+70h] [rbp-298h] BYREF
  char v114; // [rsp+72h] [rbp-296h]
  HSTRING string; // [rsp+78h] [rbp-290h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-288h]
  HWND v117; // [rsp+88h] [rbp-280h] BYREF
  __int64 v118; // [rsp+90h] [rbp-278h] BYREF
  HWND v119; // [rsp+98h] [rbp-270h] BYREF
  __int128 v120; // [rsp+A0h] [rbp-268h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v121[2]; // [rsp+B0h] [rbp-258h] BYREF
  HANDLE *v122; // [rsp+C0h] [rbp-248h] BYREF
  __int128 v123; // [rsp+C8h] [rbp-240h] BYREF
  __int64 v124; // [rsp+D8h] [rbp-230h] BYREF
  __int64 v125; // [rsp+E0h] [rbp-228h] BYREF
  __int128 v126; // [rsp+E8h] [rbp-220h] BYREF
  __int128 v127; // [rsp+F8h] [rbp-210h] BYREF
  HRESULT v128; // [rsp+108h] [rbp-200h]
  int v129; // [rsp+110h] [rbp-1F8h]
  HRESULT v130; // [rsp+118h] [rbp-1F0h]
  char v131[8]; // [rsp+120h] [rbp-1E8h] BYREF
  HSTRING newString; // [rsp+128h] [rbp-1E0h] BYREF
  __int64 v133; // [rsp+130h] [rbp-1D8h] BYREF
  __int64 v134; // [rsp+138h] [rbp-1D0h]
  __int64 v135; // [rsp+140h] [rbp-1C8h]
  __int64 v136; // [rsp+148h] [rbp-1C0h]
  __int128 v137; // [rsp+150h] [rbp-1B8h]
  __int128 v138; // [rsp+160h] [rbp-1A8h] BYREF
  __int64 v139; // [rsp+170h] [rbp-198h]
  __int64 v140; // [rsp+178h] [rbp-190h] BYREF
  std::_Ref_count_base *v141; // [rsp+188h] [rbp-180h]
  __int64 v142; // [rsp+190h] [rbp-178h] BYREF
  std::_Ref_count_base *v143; // [rsp+1A0h] [rbp-168h]
  const unsigned __int16 *StringRawBuffer; // [rsp+1A8h] [rbp-160h]
  __int64 v145; // [rsp+1B0h] [rbp-158h]
  __int64 v146; // [rsp+1B8h] [rbp-150h]
  __int64 v147; // [rsp+1C0h] [rbp-148h]
  __int64 v148; // [rsp+1C8h] [rbp-140h]
  __int64 v149; // [rsp+1D0h] [rbp-138h]
  char v150[8]; // [rsp+1D8h] [rbp-130h] BYREF
  __int64 v151; // [rsp+1E0h] [rbp-128h]
  __int64 v152; // [rsp+1E8h] [rbp-120h]
  __int64 v153; // [rsp+1F0h] [rbp-118h]
  struct BroadcastDVRActiveAppInfo *v154; // [rsp+1F8h] [rbp-110h]
  struct BroadcastDVRActiveAppInfo *v155; // [rsp+200h] [rbp-108h]
  struct BroadcastDVRActiveAppInfo *v156; // [rsp+208h] [rbp-100h]
  HSTRING *v157; // [rsp+210h] [rbp-F8h]
  __int64 v158; // [rsp+218h] [rbp-F0h]
  std::_Ref_count_base *v159; // [rsp+220h] [rbp-E8h]
  char v160[8]; // [rsp+228h] [rbp-E0h] BYREF
  std::_Ref_count_base *v161; // [rsp+230h] [rbp-D8h]
  HSTRING v162; // [rsp+238h] [rbp-D0h]
  char *v163; // [rsp+240h] [rbp-C8h]
  wil::details::in1diag3 *v164; // [rsp+248h] [rbp-C0h]
  _BYTE v165[24]; // [rsp+250h] [rbp-B8h] BYREF
  char v166; // [rsp+268h] [rbp-A0h] BYREF
  struct BroadcastDVRActiveAppInfo *v167; // [rsp+280h] [rbp-88h]
  __int128 v168; // [rsp+288h] [rbp-80h]
  struct BroadcastDVRActiveAppInfo *v169; // [rsp+2A0h] [rbp-68h]
  __int128 v170; // [rsp+2A8h] [rbp-60h]
  HSTRING v171; // [rsp+2B8h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+2C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v149 = -2LL;
  v110 = a2;
  if ( a2 )
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*a2)[1])(a2);
  *(_OWORD *)v105 = 0LL;
  v119 = 0LL;
  v117 = 0LL;
  v6 = *(_BYTE *)(a1 + 380);
  if ( !*(_BYTE *)(a1 + 381) )
    goto LABEL_19;
  TickCount64 = GetTickCount64();
  v8 = TickCount64;
  v9 = *(_QWORD *)(a1 + 432);
  if ( !v9 || TickCount64 >= v9 + 43200000 )
  {
    v111 = 1;
    v112 = 1;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
           (const WCHAR *)L"AllowGameDVR",
           &v111) < 0 )
      *(_BYTE *)(a1 + 382) = (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &v112) < 0
                          || v112 != 0;
    else
      *(_BYTE *)(a1 + 382) = v111 != 0;
    *(_QWORD *)(a1 + 432) = v8;
  }
  if ( !*(_BYTE *)(a1 + 382) )
    goto LABEL_19;
  v10 = *(_QWORD **)(a1 + 232);
  if ( !v10 )
    goto LABEL_19;
  v11 = *(bool (__fastcall **)(IsGameManager *__hidden))(*v10 + 48LL);
  if ( v11 == IsGameManager::KGLIsLoaded )
  {
    if ( !v10[3] )
      goto LABEL_19;
LABEL_18:
    v12 = 1;
    goto LABEL_20;
  }
  if ( ((unsigned __int8 (*)(void))v11)() )
    goto LABEL_18;
LABEL_19:
  v12 = 0;
LABEL_20:
  *(_BYTE *)(a1 + 380) = v12;
  if ( v6 != v12 )
  {
    v124 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v124);
    v118 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v118);
    v13 = *(_DWORD *)(a1 + 204);
    v14 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2dbad27d1cbd48c28fba7ea818d34463_>(
                       v131,
                       &v118);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v13, 0, *v14, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v131);
    v18 = v118;
    if ( v118 )
    {
      v118 = 0LL;
      v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v18,
          v15,
          v16,
          v17);
      else
        v19();
    }
    v124 = 0LL;
    v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        a1,
        v15,
        v16,
        v17);
    else
      v20(a1);
  }
  v104 = 0;
  if ( !*(_BYTE *)(a1 + 380) )
  {
    if ( !*(_QWORD *)(a1 + 248) )
    {
      if ( v105[1] )
        std::_Ref_count_base::_Decref(v105[1]);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v110);
      return;
    }
    goto LABEL_35;
  }
  if ( a3 != 7 && a3 )
  {
LABEL_35:
    if ( a3 == 9 )
    {
      if ( a2 == *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 256) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v105, a1 + 264);
        if ( (GetWindowLongW(*((HWND *)v105[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v105[0] )
        {
          v107 = (*((_DWORD *)v105[0] + 8) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v21, v105[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v23, AppNotificationFlagsFromAppInfo);
          v168 = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 256);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v105[0] + 3)) )
        {
          v24 = *((_QWORD *)v105[0] + 5);
          if ( v24 )
          {
            v102 = *((_BYTE *)v105[0] + 18) == 0;
            v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v24 + 48LL))(
                    v24,
                    *(_QWORD *)v105[0],
                    2LL,
                    *((_QWORD *)v105[0] + 3));
            if ( v25 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x744,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v25,
                v102);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
      if ( a2 == *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 280) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 288) + 32LL) & 4) != 0 && *(_BYTE *)(a1 + 357) )
        {
          *(_BYTE *)(a1 + 357) = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        }
        v26 = *(_QWORD *)(a1 + 280);
        if ( v26 )
        {
          *(_QWORD *)(a1 + 280) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v126 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v126);
        v27 = *((_QWORD *)&v126 + 1);
        v28 = v126;
        v135 = v126;
        v126 = 0uLL;
        v136 = *(_QWORD *)(a1 + 296);
        v29 = v136;
        *(_QWORD *)(a1 + 296) = v27;
        *(_QWORD *)(a1 + 288) = v28;
        if ( v29 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 8), 0xFFFFFFFF) == 1 )
          {
            v30 = v136;
            (**(void (__fastcall ***)(__int64))v136)(v136);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 12), 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 8LL))(v136);
          }
        }
      }
    }
    else if ( a3 == 2 )
    {
      v31 = *(_QWORD **)(a1 + 240);
      v32 = (__int64 *)v31[1];
      v33 = v31;
      while ( !*((_BYTE *)v32 + 25) )
      {
        if ( v32[4] >= (unsigned __int64)a2 )
        {
          v33 = v32;
          v32 = (__int64 *)*v32;
        }
        else
        {
          v32 = (__int64 *)v32[2];
        }
      }
      if ( v33 == v31 || (unsigned __int64)a2 < v33[4] )
        v33 = *(_QWORD **)(a1 + 240);
      if ( v33 != v31 )
      {
        v34 = (volatile signed __int32 *)v33[6];
        v35 = (struct BroadcastDVRActiveAppInfo *)v33[5];
        if ( v34 )
          _InterlockedIncrement(v34 + 2);
        v36 = v105[1];
        v169 = v105[1];
        v105[1] = (struct BroadcastDVRActiveAppInfo *)v34;
        v105[0] = v35;
        if ( v169 )
          std::_Ref_count_base::_Decref(v36);
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          a1 + 240,
          v150,
          v33);
        if ( *((_BYTE *)v105[0] + 16) )
        {
          v108 = (*((_DWORD *)v105[0] + 8) & 2) != 0;
          v38 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v37, v105[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v39, v38);
          BroadcastDVRTraceProvider::GameExit();
        }
        if ( a2 == *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 256) )
        {
          v170 = 0LL;
          ((void (*)(void))std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>)();
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        }
        if ( a2 == *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 280) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 288) + 32LL) & 4) != 0 && *(_BYTE *)(a1 + 357) )
          {
            *(_BYTE *)(a1 + 357) = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
          }
          v40 = *(_QWORD *)(a1 + 280);
          if ( v40 )
          {
            *(_QWORD *)(a1 + 280) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
          v127 = 0LL;
          std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v127);
          v41 = v127;
          v158 = v127;
          v127 = 0uLL;
          v159 = *(std::_Ref_count_base **)(a1 + 296);
          v42 = v159;
          *(_OWORD *)(a1 + 288) = v41;
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
        }
      }
    }
LABEL_192:
    v100 = (volatile signed __int32 *)v105[1];
    if ( v105[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v105[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v100)(v100);
        if ( _InterlockedExchangeAdd(v100 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 8LL))(v100);
      }
    }
    if ( a2 )
    {
      v110 = 0LL;
      ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*a2)[2])(a2);
    }
    return;
  }
  v43 = *(_QWORD **)(a1 + 240);
  v44 = (__int64 *)v43[1];
  v45 = v43;
  while ( !*((_BYTE *)v44 + 25) )
  {
    if ( v44[4] >= (unsigned __int64)a2 )
    {
      v45 = v44;
      v44 = (__int64 *)*v44;
    }
    else
    {
      v44 = (__int64 *)v44[2];
    }
  }
  if ( v45 == v43 || (unsigned __int64)a2 < v45[4] )
    v45 = *(_QWORD **)(a1 + 240);
  if ( v45 != v43 )
  {
    v60 = (volatile signed __int32 *)v45[6];
    v61 = (struct BroadcastDVRActiveAppInfo *)v45[5];
    if ( v60 )
      _InterlockedIncrement(v60 + 2);
    v62 = v105[1];
    v167 = v105[1];
    v105[1] = (struct BroadcastDVRActiveAppInfo *)v60;
    v105[0] = v61;
    if ( v167 )
    {
      std::_Ref_count_base::_Decref(v62);
      v61 = v105[0];
    }
    if ( (*((_BYTE *)v61 + 32) & 1) == 0 && *(_QWORD *)v61 )
      goto LABEL_124;
    v63 = *((_BYTE *)v61 + 16);
    BroadcastDVRComponent::EvaluateIfViewIsGame(
      (BroadcastDVRComponent *)a1,
      a2,
      (struct BroadcastDVRActiveAppInfo *)((char *)v61 + 16),
      &v104,
      &v119,
      &v117);
    *(_QWORD *)v105[0] = v119;
    v64 = (BroadcastDVRComponent *)v117;
    *((_QWORD *)v105[0] + 1) = v117;
    v65 = v105[0];
    if ( !*((_BYTE *)v105[0] + 16) && v63 )
    {
      v109 = (*((_DWORD *)v105[0] + 8) & 2) != 0;
      v66 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v64, v105[0]);
      *(_BYTE *)(v67 + 16) = 1;
      LOBYTE(v101) = 0;
      BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v105[0], v66);
      *((_BYTE *)v105[0] + 16) = 0;
      v65 = v105[0];
    }
    *((_DWORD *)v65 + 8) ^= (*((_DWORD *)v65 + 8) ^ (4 * v104)) & 4;
LABEL_123:
    v61 = v105[0];
LABEL_124:
    *((_DWORD *)v61 + 8) &= ~1u;
    v68 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
            &v142,
            &v110,
            v105);
    v70 = 0LL;
    if ( &v133 != (__int64 *)v68 )
    {
      v70 = *(_QWORD *)v68;
      *(_QWORD *)v68 = 0LL;
    }
    v133 = *(_QWORD *)(a1 + 280);
    v71 = v133;
    *(_QWORD *)(a1 + 280) = v70;
    if ( v71 )
    {
      v72 = *(void (**)(void))(*(_QWORD *)v71 + 16LL);
      if ( (char *)v72 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v71,
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release,
          v69);
      }
      else if ( (char *)v72 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v71);
      }
      else
      {
        v72();
      }
    }
    v73 = (__int64 *)(v68 + 8);
    v123 = 0LL;
    if ( &v123 == (__int128 *)(v68 + 8) )
    {
      v74 = *((_QWORD *)&v123 + 1);
      v75 = v123;
    }
    else
    {
      v74 = *(_QWORD *)(v68 + 16);
      *(_QWORD *)(v68 + 16) = 0LL;
      v75 = *v73;
      *(_QWORD *)&v123 = *v73;
      *v73 = 0LL;
    }
    *((_QWORD *)&v123 + 1) = *(_QWORD *)(a1 + 296);
    v76 = *((_QWORD *)&v123 + 1);
    *(_QWORD *)(a1 + 296) = v74;
    *(_QWORD *)(a1 + 288) = v75;
    if ( v76 && _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 8), 0xFFFFFFFF) == 1 )
    {
      v77 = *((_QWORD *)&v123 + 1);
      v78 = (void (__fastcall *)(_QWORD))***((_QWORD ***)&v123 + 1);
      if ( (char *)v78 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(*((_QWORD *)&v123 + 1));
      else
        v78(*((_QWORD *)&v123 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 12), 0xFFFFFFFF) == 1 )
      {
        v79 = *(void (**)(void))(**((_QWORD **)&v123 + 1) + 8LL);
        if ( (char *)v79 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Delete_this )
          std::_Ref_count<BroadcastDVRActiveAppInfo>::_Delete_this();
        else
          v79();
      }
    }
    if ( v143 )
      std::_Ref_count_base::_Decref(v143);
    v80 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
    }
    v81 = v105[0];
    v82 = (*((_DWORD *)v105[0] + 8) & 4) != 0;
    if ( *(_BYTE *)(a1 + 357) != v82 )
    {
      *(_BYTE *)(a1 + 357) = v82;
      BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
      v81 = v105[0];
    }
    if ( *((_BYTE *)v81 + 16) )
    {
      v83 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
              v165,
              &v110,
              v105);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        a1 + 256,
        v83);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v165);
      if ( *(_QWORD *)v105[0] )
      {
        v106 = (*((_DWORD *)v105[0] + 8) & 2) != 0;
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
        v85 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v84, v105[0]);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v86, v85);
        if ( v106 )
          *((_DWORD *)v105[0] + 8) |= 2u;
      }
    }
    else
    {
      v87 = *(_QWORD *)(a1 + 208);
      if ( v87 )
      {
        *(_QWORD *)&v137 = a1;
        WORD4(v137) = 0;
        v134 = v87;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v87);
        v138 = v137;
        v139 = v87;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v87);
        v88 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_85ebc8c3a45ef9432d43a396427b8477_>(
                           &v125,
                           &v138);
        CurrentThreadId = GetCurrentThreadId();
        if ( v88 )
        {
          hObject = 0LL;
          v122 = 0LL;
          *(_OWORD *)v121 = 0LL;
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                    (__int64)hObject,
                    0,
                    0,
                    CurrentThreadId,
                    v88,
                    v121,
                    (struct Windows::Internal::ComTaskPool::CThread **)&v122);
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          v92 = v121[0];
          v93 = v121[0];
          v94 = v121[1];
          if ( v121[0] )
          {
            v95 = (_QWORD *)((char *)v121[0] + 24);
            v92 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v121[0] + 3);
            v121[0] = v92;
            *v95 = 0LL;
            if ( v94 == v93 )
              v94 = 0LL;
            v121[1] = v94;
          }
          if ( v93 )
          {
            do
            {
              Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v93, (unsigned int)v89);
              v93 = v92;
              if ( v92 )
              {
                v96 = (_QWORD *)((char *)v92 + 24);
                v92 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v92 + 3);
                *v96 = 0LL;
                if ( v94 == v93 )
                  v94 = 0LL;
                v121[1] = v94;
              }
            }
            while ( v93 );
            v121[0] = v92;
          }
          v97 = v122;
          if ( Error >= 0 && v122 )
          {
            Error = 0;
            if ( WaitForSingleObject(v122[7], 0xFFFFFFFF) == -1 )
              Error = ResultFromKnownLastError();
            if ( (*((_BYTE *)v97 + 132) & 2) == 0 )
            {
              CloseHandle(v97[7]);
              v97[7] = 0LL;
            }
            if ( Error >= 0 )
              Error = *((_DWORD *)v97 + 12);
          }
          if ( hObject )
          {
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( !Windows::Internal::ComTaskPool::s_hEventCache )
            {
              Windows::Internal::ComTaskPool::s_hEventCache = hObject;
              hObject = 0LL;
            }
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( hObject )
              CloseHandle(hObject);
          }
          if ( v97 )
            (*((void (__fastcall **)(HANDLE *))*v97 + 2))(v97);
        }
        else
        {
          Error = -2147024882;
        }
        v98 = v125;
        if ( v125 )
        {
          v125 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
        }
        if ( Error < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x58,
            (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
            (const char *)(unsigned int)Error,
            v101);
        v99 = v139;
        if ( v139 )
        {
          v139 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v99,
            v89);
        }
        v134 = 0LL;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v87 + 28), v89) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 72LL))(v87, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
    }
    goto LABEL_192;
  }
  v113 = 0;
  v114 = 0;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v113,
    &v104,
    &v119,
    &v117);
  v46 = std::make_shared<BroadcastDVRActiveAppInfo>(v160);
  v151 = v46;
  v120 = 0LL;
  if ( &v120 != (__int128 *)v46 )
  {
    v152 = v46 + 8;
    *((_QWORD *)&v120 + 1) = *(_QWORD *)(v46 + 8);
    *(_QWORD *)(v46 + 8) = 0LL;
    v153 = v120;
    *(_QWORD *)&v120 = *(_QWORD *)v46;
    *(_QWORD *)v46 = v153;
  }
  v154 = (struct BroadcastDVRActiveAppInfo *)*((_QWORD *)&v120 + 1);
  v47 = v105[1];
  *((struct BroadcastDVRActiveAppInfo **)&v120 + 1) = v105[1];
  v105[1] = v154;
  v155 = (struct BroadcastDVRActiveAppInfo *)v120;
  *(struct BroadcastDVRActiveAppInfo **)&v120 = v105[0];
  v105[0] = v155;
  if ( *((_QWORD *)&v120 + 1) )
    std::_Ref_count_base::_Decref(v47);
  if ( v161 )
    std::_Ref_count_base::_Decref(v161);
  v48 = v119;
  *(_QWORD *)v105[0] = v119;
  v49 = v117;
  *((_QWORD *)v105[0] + 1) = v117;
  *((_WORD *)v105[0] + 8) = v113;
  *((_BYTE *)v105[0] + 18) = v114;
  v50 = v105[0];
  v156 = v105[0];
  v51 = WindowsDuplicateString(string, &newString);
  v128 = v51;
  v52 = (HSTRING *)((char *)v50 + 24);
  v157 = v52;
  if ( v51 >= 0 )
  {
    v162 = *v52;
    v53 = v162;
    *v52 = newString;
    WindowsDeleteString(v53);
    v54 = v104;
    *((_DWORD *)v105[0] + 8) ^= (*((_DWORD *)v105[0] + 8) ^ (4 * v104)) & 4;
    *((_DWORD *)v105[0] + 8) &= ~2u;
    *((_DWORD *)v105[0] + 8) ^= (*((_DWORD *)v105[0] + 8) ^ (32 * *(unsigned __int8 *)(a1 + 386))) & 0x20;
    *((_DWORD *)v105[0] + 8) ^= (*((_DWORD *)v105[0] + 8) ^ (*(unsigned __int8 *)(a1 + 387) << 6)) & 0x40;
    *((_DWORD *)v105[0] + 8) ^= (*((_DWORD *)v105[0] + 8) ^ (8 * *(unsigned __int8 *)(a1 + 384))) & 8;
    *((_DWORD *)v105[0] + 8) ^= (*((_DWORD *)v105[0] + 8) ^ (16 * *(unsigned __int8 *)(a1 + 385))) & 0x10;
    *((_DWORD *)v105[0] + 9) = 0;
    v55 = v105[0];
    if ( *((_BYTE *)v105[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v105[0] + 3)) )
      {
        v56 = (char *)v105[0] + 40;
        v163 = (char *)v105[0] + 40;
        v130 = WindowsCreateStringReference(
                 L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter",
                 0x3Du,
                 &hstringHeader,
                 &v171);
        if ( v130 < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v57 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v171,
                v56);
        v129 = v57;
        v164 = retaddr;
        if ( v57 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6D3,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v57,
            v103);
      }
      v55 = v105[0];
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)v55 + 3), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v48,
      v49,
      *((_BYTE *)v105[0] + 16),
      *((_BYTE *)v105[0] + 17),
      v54,
      StringRawBuffer);
    v145 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
             &v140,
             &v110,
             v105);
    v146 = a1 + 240;
    v147 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 240,
             v145);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 240,
      (unsigned int)&v166,
      v58,
      v147 + 32,
      v147);
    if ( v141 )
      std::_Ref_count_base::_Decref(v141);
    v59 = v140;
    v148 = v140;
    if ( v140 )
    {
      v140 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_123;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x6C3,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v51,
    v103);
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  if ( v105[1] )
    std::_Ref_count_base::_Decref(v105[1]);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v110);
}
