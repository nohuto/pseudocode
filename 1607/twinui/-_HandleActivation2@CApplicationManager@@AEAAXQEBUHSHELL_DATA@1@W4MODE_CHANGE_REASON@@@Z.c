/*
 * XREFs of ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80
 * Callers:
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D6B0 (-_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z @ 0x1801A7134 (-_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z.c)
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z @ 0x1801A71F4 (-_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18026D850 (-_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z @ 0x18003B68C (-PositionNewActiveApp@-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WR.c)
 *     ?IsFallbackWindow@CFallbackWindow@@UEBA_NPEAUHWND__@@@Z @ 0x180041D90 (-IsFallbackWindow@CFallbackWindow@@UEBA_NPEAUHWND__@@@Z.c)
 *     ?HandleActivation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x180041F30 (-HandleActivation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z @ 0x1800B7C20 (-ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z.c)
 *     ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z @ 0x1800B7D40 (-HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z.c)
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z @ 0x1800B7FB0 (-HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z.c)
 *     ??$WrapWithTask@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@Z @ 0x1800BD580 (--$WrapWithTask@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ @ 0x1800BF590 (-GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByHwnd@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0CB8 (--$FindEx@VCImmersiveAppFinderByHwnd@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicationInte.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z @ 0x1800EF920 (-HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z.c)
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60 (-GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV-$CCoSimpleArray@V-$ComPtr@.c)
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1800F0540 (-HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148860 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A8B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIAppSize.c)
 *     ?_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z @ 0x18016B7EC (-_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z.c)
 *     ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x18016BC20 (-HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@.c)
 *     ?HandleDeactivation@CImmersiveWindowManager@@UEAAJW4IWM_ACTION_TYPE@@W4ZBID@@@Z @ 0x18016BE30 (-HandleDeactivation@CImmersiveWindowManager@@UEAAJW4IWM_ACTION_TYPE@@W4ZBID@@@Z.c)
 *     ?HandleDeactivation@CCharmsWindowManager@@UEAAXXZ @ 0x180174000 (-HandleDeactivation@CCharmsWindowManager@@UEAAXXZ.c)
 *     ?IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x18019266C (-IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldKeepImmersiveRealmStatusQuo@CApplicationManager@@AEBA_NPEAUHWND__@@@Z @ 0x18026D98C (-_ShouldKeepImmersiveRealmStatusQuo@CApplicationManager@@AEBA_NPEAUHWND__@@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=29
void __fastcall CApplicationManager::_HandleActivation2(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // eax
  int CurrentApartmentId; // ebx
  __int64 v10; // rdi
  BOOL v11; // eax
  HWND v12; // r15
  bool v13; // si
  bool v14; // bl
  CIAMSpecialWindowBase *v15; // rcx
  HWND (__fastcall *v16)(CIAMSpecialWindowBase *__hidden); // rax
  HWND v17; // rax
  CImmersiveMonitorManager *v18; // rcx
  int (__fastcall *v19)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  _QWORD *v20; // rcx
  __int64 (*v21)(void); // rax
  __int64 v22; // rax
  CClassicWindowManager *v23; // rcx
  int (*v24)(CClassicWindowManager *__hidden, HWND, bool); // rax
  int v25; // eax
  CClassicWindowManager *v26; // rcx
  bool (__fastcall *v27)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *); // rax
  char v28; // al
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(CImmersiveMonitorManager *, unsigned int *); // rax
  struct IImmersiveMonitor *v31; // rcx
  int (__fastcall ***v32)(_QWORD, GUID *, IUnknown **); // rcx
  HWND v33; // rdx
  CCharmsWindowManager *v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  void (__fastcall *v37)(CCharmsWindowManager *, unsigned __int64); // rax
  void (*v38)(void); // rax
  IUnknown *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  void (__fastcall *v43)(__int64, __int64); // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  void (__fastcall *v46)(__int64, __int64, bool); // rax
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdx
  void (__fastcall *v50)(_QWORD, __int64, __int64); // rax
  void *v51; // rcx
  __int64 (__fastcall *v52)(void *, IUnknown *, HWND, _QWORD, int, _QWORD); // rax
  int v53; // eax
  __int64 v54; // rcx
  __int64 (__fastcall *v55)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v56; // ebx
  int (***v57)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // r10
  int (*v58)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  void *v59; // r10
  void *v60; // r8
  __int64 v61; // r8
  __int64 v62; // r10
  int CanCastTo; // eax
  void *v64; // r10
  void *v65; // r10
  void *v66; // r8
  __int64 v67; // r8
  __int64 v68; // r10
  int v69; // eax
  __int64 v70; // r8
  __int64 (__fastcall *v71)(void *, __int64, __int64); // r9
  char *v72; // rbx
  unsigned __int64 v73; // rbx
  unsigned int v74; // esi
  IUnknown *v75; // rcx
  int v76; // eax
  CImmersiveMonitorManager *v77; // rbx
  int (__fastcall *v78)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  int v79; // eax
  void *v80; // rbx
  unsigned __int64 v81; // rcx
  void **v82; // rdx
  CFallbackWindow *v83; // rcx
  bool (__fastcall *v84)(CFallbackWindow *, HWND); // rax
  bool IsFallbackWindow; // al
  void *v86; // rcx
  __int64 v87; // rcx
  void (__fastcall *v88)(__int64, HWND, LPVOID *); // rax
  __int64 v89; // rdx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  struct IImmersiveMonitor *v91; // rbx
  unsigned __int64 v92; // rcx
  struct IImmersiveMonitor **v93; // rdx
  struct IObjectArray *v94; // rcx
  char v95; // si
  int v96; // edi
  _QWORD *v97; // rax
  _QWORD *v98; // rbx
  unsigned __int64 i; // rbx
  int SingleMonitorObjectArray; // eax
  __int64 v101; // rcx
  _QWORD *v102; // rax
  unsigned __int64 v103; // rdx
  __int64 v104; // rcx
  CIAMSpecialWindowBase *v105; // rcx
  __int64 (*v106)(void); // rax
  HWND Window; // rax
  __int64 v108; // r13
  __int64 v109; // rsi
  _QWORD *v110; // r14
  HWND (*v111)(CClassicWindowManager *__hidden, HWND); // rax
  unsigned __int64 v112; // r12
  unsigned __int64 v113; // rsi
  __int64 v114; // rdi
  __int64 v115; // rcx
  int v116; // eax
  int (__fastcall ***v117)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v118; // rcx
  PSRWLOCK v119; // rbx
  PVOID Ptr; // r14
  unsigned int v121; // edi
  __int64 v122; // rbx
  int v123; // r15d
  Windows::Internal::ComTaskPool::TaskData *v124; // rdi
  Windows::Internal::ComTaskPool::TaskData *v125; // rdx
  Windows::Internal::ComTaskPool::TaskData *v126; // rbx
  _QWORD *v127; // rax
  __int64 v128; // rbx
  __int64 v129; // rcx
  __int64 v130; // rcx
  PVOID v131; // rcx
  __int64 v132; // rcx
  void *v133; // rbx
  void *v134; // rcx
  HRESULT v135; // edi
  IUnknown *v136; // rcx
  void *v137; // rcx
  bool v138; // sf
  __int64 v139; // rdi
  __int64 v140; // r8
  void (__fastcall *v141)(void *, struct IObjectArray *, __int64, __int64, int, int, unsigned int); // rax
  unsigned int *v142; // rbx
  __int64 (__fastcall *v143)(CImmersiveApplicationTransitionHelper *__hidden); // rax
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // rax
  __int64 v147; // rcx
  __int64 v148; // rdx
  void (__fastcall *v149)(__int64, __int64); // rax
  __int64 v150; // rcx
  struct IObjectArray *v151; // rcx
  IUnknown *v152; // rcx
  void *v153; // rcx
  int cchValue; // [rsp+20h] [rbp-E0h]
  int cchValuea; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v158; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v159; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v160; // [rsp+58h] [rbp-A8h] BYREF
  struct IObjectArray *v161; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v162; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v163; // [rsp+70h] [rbp-90h] BYREF
  __int64 v164; // [rsp+78h] [rbp-88h] BYREF
  int v165; // [rsp+80h] [rbp-80h]
  int v166; // [rsp+84h] [rbp-7Ch]
  int v167; // [rsp+88h] [rbp-78h] BYREF
  void *v168; // [rsp+90h] [rbp-70h] BYREF
  struct IImmersiveMonitor *v169; // [rsp+98h] [rbp-68h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v172; // [rsp+B0h] [rbp-50h]
  __int64 v173; // [rsp+B8h] [rbp-48h]
  __int64 v174; // [rsp+C0h] [rbp-40h]
  __int64 v175; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE hObject; // [rsp+D0h] [rbp-30h]
  IUnknown *v177; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v178; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v179; // [rsp+E8h] [rbp-18h]
  struct IImmersiveMonitor *v180; // [rsp+F0h] [rbp-10h] BYREF
  void *v181; // [rsp+F8h] [rbp-8h]
  __int64 v182; // [rsp+100h] [rbp+0h]
  int v183; // [rsp+108h] [rbp+8h] BYREF
  void *v184; // [rsp+110h] [rbp+10h] BYREF
  PVOID v185; // [rsp+118h] [rbp+18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+120h] [rbp+20h]
  __int64 v187; // [rsp+128h] [rbp+28h] BYREF
  __int64 v188; // [rsp+130h] [rbp+30h] BYREF
  __int64 v189; // [rsp+138h] [rbp+38h] BYREF
  PVOID v190; // [rsp+140h] [rbp+40h] BYREF
  __int64 v191; // [rsp+148h] [rbp+48h]
  __int64 v192; // [rsp+150h] [rbp+50h]
  Windows::Internal::ComTaskPool::TaskData *v193[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v194; // [rsp+168h] [rbp+68h] BYREF
  __int64 v195; // [rsp+170h] [rbp+70h]
  __int64 v196; // [rsp+178h] [rbp+78h]
  HWND v197; // [rsp+180h] [rbp+80h]
  __int64 *v198; // [rsp+188h] [rbp+88h]
  __int64 *v199; // [rsp+190h] [rbp+90h]
  HWND v200; // [rsp+198h] [rbp+98h] BYREF
  int v201; // [rsp+1A0h] [rbp+A0h]
  __int64 v202; // [rsp+1A8h] [rbp+A8h]
  __int64 v203; // [rsp+1B0h] [rbp+B0h]
  __int64 v204; // [rsp+1B8h] [rbp+B8h]
  __int64 v205; // [rsp+1C0h] [rbp+C0h]
  int v206; // [rsp+1C8h] [rbp+C8h]
  WCHAR Filename[264]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v204 = -2LL;
  v165 = a3;
  v182 = a2;
  v5 = a1;
  v196 = a1;
  v6 = a1 + 328;
  if ( !a1 )
    v6 = 0LL;
  lpCriticalSection = (LPCRITICAL_SECTION)v6;
  v205 = v6;
  v7 = *(_DWORD *)(v6 + 44);
  if ( v7 != 2 )
  {
    v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_12;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        goto LABEL_20;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess != 1 )
    {
      goto LABEL_21;
    }
    if ( v7 == 1 )
    {
      if ( !(unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
LABEL_12:
        if ( v8 != 1 )
          goto LABEL_21;
        goto LABEL_13;
      }
LABEL_20:
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_21;
    }
  }
LABEL_13:
  if ( *(_DWORD *)(v6 + 40) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v159);
    v166 = CurrentApartmentId;
    if ( CurrentApartmentId >= 0 )
    {
      if ( v159 != *(_DWORD *)(v6 + 40) )
        CurrentApartmentId = -2147417842;
      v166 = CurrentApartmentId;
    }
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        cchValue);
      v10 = 0LL;
      goto LABEL_24;
    }
  }
LABEL_21:
  v11 = TryEnterCriticalSection((LPCRITICAL_SECTION)v6);
  CurrentApartmentId = -2147417842;
  v10 = 0LL;
  if ( v11 )
    CurrentApartmentId = 0;
  v166 = CurrentApartmentId;
LABEL_24:
  v206 = CurrentApartmentId;
  v12 = *(HWND *)(a2 + 8);
  v197 = v12;
  v13 = 1;
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    v163 = 0LL;
    if ( *(_BYTE *)(a2 + 20) || *(_BYTE *)(a2 + 21) )
    {
      v14 = 0;
    }
    else
    {
      v14 = 1;
      v163 = 0LL;
      if ( GetShellWindow() != v12 && !(unsigned int)GetPropW(v12, L"MultimonitorActivationException") )
      {
        v15 = *(CIAMSpecialWindowBase **)(v5 + 688);
        v16 = *(HWND (__fastcall **)(CIAMSpecialWindowBase *__hidden))(*(_QWORD *)v15 + 24LL);
        v17 = v16 == CIAMSpecialWindowBase::GetWindow
            ? CIAMSpecialWindowBase::GetWindow(v15)
            : (HWND)((__int64 (*)(void))v16)();
        if ( v17 != v12 )
        {
          v18 = *(CImmersiveMonitorManager **)(v5 + 496);
          v19 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v18 + 88LL);
          if ( v19 == CImmersiveMonitorManager::QueryServiceFromWindow )
            CImmersiveMonitorManager::QueryServiceFromWindow(
              v18,
              v12,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&v163);
          else
            v19(
              v18,
              v12,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&v163);
        }
      }
    }
    v20 = *(_QWORD **)(v5 + 688);
    v21 = *(__int64 (**)(void))(*v20 + 24LL);
    if ( (char *)v21 == (char *)CIAMSpecialWindowBase::GetWindow )
      v22 = v20[1];
    else
      v22 = v21();
    if ( v12 != (HWND)v22 && v12 != (HWND)1 )
    {
      v23 = *(CClassicWindowManager **)(v5 + 472);
      v24 = *(int (**)(CClassicWindowManager *__hidden, HWND, bool))(*(_QWORD *)v23 + 56LL);
      v25 = v24 == CClassicWindowManager::HandleActivation
          ? CClassicWindowManager::HandleActivation(v23, v12, v14)
          : ((__int64 (__fastcall *)(CClassicWindowManager *, HWND, bool))v24)(v23, v12, v14);
      if ( v25 >= 0 )
      {
        if ( !v163
          || ((v26 = *(CClassicWindowManager **)(v5 + 472),
               v27 = *(bool (__fastcall **)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *))(*(_QWORD *)v26 + 32LL),
               v27 != CClassicWindowManager::HandleMonitorMove)
            ? (v28 = ((__int64 (__fastcall *)(CClassicWindowManager *, HWND))v27)(v26, v12))
            : (v28 = CClassicWindowManager::HandleMonitorMove(v26, v12, v163)),
              v28) )
        {
          v29 = *(_QWORD *)(v5 + 496);
          v30 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)v29 + 32LL);
          if ( v30 == CImmersiveMonitorManager::GetConnectedCount )
          {
            v158 = 0;
            AcquireSRWLockShared(&SRWLock);
            if ( *(_BYTE *)(v29 + 256) )
              v158 = *(_DWORD *)(v29 + 260);
            ReleaseSRWLockShared(&SRWLock);
          }
          else
          {
            v30(*(CImmersiveMonitorManager **)(v5 + 496), &v158);
          }
          if ( v158 > 1 && *(_DWORD *)(a2 + 24) == 1 )
            v13 = !CApplicationManager::_ShouldKeepImmersiveRealmStatusQuo((CApplicationManager *)v5, v12);
        }
      }
    }
    v31 = v163;
    if ( v163 )
    {
      v163 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v31 + 16LL))(v31);
    }
  }
  ppv = 0LL;
  punk = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 2 )
  {
    v200 = v12;
    v201 = 2;
    punk = 0LL;
    v194 = 0LL;
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByHwnd>(
                (int)v5 + 568,
                (unsigned int)&v200,
                (unsigned int)&v194,
                (unsigned int)&v187) < 0
      || (v10 = v187,
          v32 = *(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))(*(_QWORD *)(v5 + 568) + 8 * v187),
          (**v32)(v32, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &punk) < 0) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      CApplicationManager::_IWMFromWindow(
        (CApplicationManager *)v5,
        v33,
        &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
        &ppv);
    }
    else
    {
      IUnknown_GetSite(punk, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
    }
  }
  v34 = *(CCharmsWindowManager **)(v5 + 528);
  v35 = *(_QWORD *)v34;
  if ( *(_DWORD *)(a2 + 16) == 3 )
  {
    v36 = *(_QWORD *)(a2 + 8);
    v37 = *(void (__fastcall **)(CCharmsWindowManager *, unsigned __int64))(v35 + 40);
    if ( v37 == CCharmsWindowManager::HandleActivation )
      CCharmsWindowManager::HandleActivation(v34, v36);
    else
      v37(v34, v36);
  }
  else
  {
    v38 = *(void (**)(void))(v35 + 48);
    if ( (char *)v38 == (char *)CCharmsWindowManager::HandleDeactivation )
      CCharmsWindowManager::HandleDeactivation(v34);
    else
      v38();
  }
  *(_QWORD *)(v5 + 424) = v12;
  *(_DWORD *)(v5 + 440) = a3;
  v39 = punk;
  if ( punk && *(IUnknown **)(v5 + 448) != punk )
  {
    ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
    v40 = *(_QWORD *)(v5 + 448);
    *(_QWORD *)(v5 + 448) = v39;
    if ( v40 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    v39 = punk;
  }
  if ( *(_DWORD *)(a2 + 16) != 2 || v39 )
  {
    v41 = *(_QWORD *)(v5 + 464);
    v42 = *(unsigned int *)(a2 + 24);
    v43 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 40LL);
    if ( (char *)v43 == (char *)CImmersiveMode::HandleActivation )
      CImmersiveMode::HandleActivation(v41, v42);
    else
      v43(v41, v42);
    v44 = *(_QWORD *)(v5 + 464);
    v45 = *(unsigned int *)(a2 + 24);
    v46 = *(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v44 + 88LL);
    if ( (char *)v46 == (char *)CImmersiveMode::HandleActivationDeprecated )
      CImmersiveMode::HandleActivationDeprecated(v44, v45, v13);
    else
      v46(v44, v45, v13);
    v39 = punk;
  }
  v47 = *(_QWORD *)(v5 + 456);
  v48 = *(unsigned int *)(a2 + 16);
  v49 = *(int *)(a2 + 24);
  v50 = *(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v47 + 24LL);
  if ( (char *)v50 != (char *)&CRealmActivationHistory::HandleActivation )
  {
    v50(*(_QWORD *)(v5 + 456), v49, v48);
LABEL_93:
    v39 = punk;
    goto LABEL_94;
  }
  if ( *(_DWORD *)(v47 + 12 * v49 + 64) )
  {
    if ( (_DWORD)v48 == 2 )
      LODWORD(v49) = 8;
    GetSystemTimeAsFileTime((LPFILETIME)(v47 + 4 * ((int)v49 + 2LL * (int)v49 + 17)));
    goto LABEL_93;
  }
LABEL_94:
  v51 = ppv;
  if ( ppv && v39 )
  {
    v52 = *(__int64 (__fastcall **)(void *, IUnknown *, HWND, _QWORD, int, _QWORD))(*(_QWORD *)ppv + 48LL);
    if ( (char *)v52 == (char *)CImmersiveWindowManager::HandleWindowAction )
      v53 = CImmersiveWindowManager::HandleWindowAction(ppv, v39, v12, 0LL, 2, 0LL);
    else
      v53 = v52(ppv, v39, v12, 0LL, 2, 0LL);
    if ( v53 >= 0 && v10 )
      CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionNewActiveApp(
        v5 + 560,
        (__int64)&punk,
        v10);
    v39 = punk;
    v51 = ppv;
  }
  if ( *(_DWORD *)(a2 + 16) == 2 )
  {
    if ( v39 )
      goto LABEL_156;
    v71 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v51 + 40LL);
    v70 = 0LL;
    if ( (char *)v71 == (char *)CImmersiveWindowManager::HandleDeactivation )
    {
      CImmersiveWindowManager::HandleDeactivation(v51, 4LL, 0LL);
      goto LABEL_156;
    }
LABEL_155:
    v71(v51, 4LL, v70);
    goto LABEL_156;
  }
  if ( v51 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v51 + 16LL))(v51, v49, v48);
  }
  v54 = *(_QWORD *)(v5 + 512);
  v55 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v54 + 32LL);
  if ( v55 != CEnumerableObjectCollection::GetAt )
  {
    v69 = v55((CEnumerableObjectCollection *)v54, 0, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
LABEL_142:
    v56 = v69;
    goto LABEL_143;
  }
  ppv = 0LL;
  v56 = -2147024809;
  if ( !*(_DWORD *)(v54 + 48) )
    goto LABEL_143;
  _mm_lfence();
  v57 = **(int (*****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(v54 + 40);
  v58 = **v57;
  if ( v58 == CWin32ApplicationView::QueryInterface )
  {
    ppv = 0LL;
    if ( *(_QWORD *)&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
      && *(_QWORD *)GUID_91b0050a_78af_434e_ae0c_89943ac0ffee.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v57,
        CEnumerableObjectCollection::GetAt,
        v48);
      ppv = v59;
      v56 = 0;
      goto LABEL_143;
    }
    ppv = 0LL;
    if ( InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
    {
      ppv = v60;
      v56 = 0;
      goto LABEL_120;
    }
    if ( InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
    {
      ppv = (void *)(v61 + 8);
      v56 = 0;
    }
    else
    {
      v56 = -2147467262;
    }
    if ( v56 < 0 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    v62 + 128,
                    &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
                    &ppv);
LABEL_119:
      v56 = CanCastTo;
      goto LABEL_120;
    }
    goto LABEL_121;
  }
  if ( (char *)v58 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    if ( (char *)v58 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v69 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v57,
              &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
              &ppv);
    }
    else if ( (char *)v58 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v69 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v57,
              &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
              &ppv);
    }
    else
    {
      v69 = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, void **))v58)(
              v57,
              &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
              &ppv);
    }
    goto LABEL_142;
  }
  ppv = 0LL;
  if ( !InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
    {
      ppv = v65;
      v56 = 0;
LABEL_120:
      if ( v56 < 0 )
        goto LABEL_156;
      goto LABEL_121;
    }
    if ( InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
    {
      ppv = v66;
      v56 = 0;
    }
    else if ( InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
    {
      ppv = (void *)(v67 + 8);
      v56 = 0;
    }
    else
    {
      v56 = -2147467262;
    }
    if ( v56 < 0 )
    {
      if ( !InlineIsEqualGUID(&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                      (Microsoft::WRL::FtmBase *)(v68 + 8),
                      &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
                      &ppv);
        goto LABEL_119;
      }
      ppv = (void *)v68;
      v56 = 0;
    }
LABEL_121:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
    goto LABEL_143;
  }
  ppv = v64;
  (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 8LL))(v64);
  v56 = 0;
LABEL_143:
  if ( v56 < 0 )
    goto LABEL_156;
  v70 = 0LL;
  if ( v13 )
    v70 = *(unsigned int *)(a2 + 24);
  v71 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 40LL);
  if ( (char *)v71 != (char *)CImmersiveWindowManager::HandleDeactivation )
  {
    v51 = ppv;
    goto LABEL_155;
  }
  v72 = (char *)ppv - 128;
  if ( *((char *)ppv + 72)
    && (int)CImmersiveWindowManager::_DeactivatePrevActiveApp((char *)ppv - 128, (unsigned int)v70) >= 0
    && v72[200] )
  {
    v72[200] = 0;
  }
LABEL_156:
  v73 = 0LL;
  v161 = 0LL;
  v160 = 0LL;
  v74 = 0xFFFF;
  v159 = 0xFFFF;
  LOBYTE(v10) = 1;
  v158 = v10;
  if ( GetShellWindow() == v12
    || (unsigned int)GetPropW(v12, L"MultimonitorActivationException")
    || (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 688) + 24LL))(*(_QWORD *)(v5 + 688)) == v12 )
  {
    v105 = *(CIAMSpecialWindowBase **)(v5 + 688);
    v106 = *(__int64 (**)(void))(*(_QWORD *)v105 + 24LL);
    if ( (char *)v106 == (char *)CIAMSpecialWindowBase::GetWindow )
      Window = CIAMSpecialWindowBase::GetWindow(v105);
    else
      Window = (HWND)v106();
    v158 = v12 != Window;
    goto LABEL_240;
  }
  pv = 0LL;
  v172 = 0LL;
  v173 = 0LL;
  v174 = 0LL;
  v75 = punk;
  if ( punk )
  {
    v89 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
      v75 = punk;
    }
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v75->QueryInterface)(
      v75,
      &GUID_8b14e88b_5663_4caf_b196_c31479262831,
      &v160);
    v169 = 0LL;
    AddRef = punk->__vftable[19].AddRef;
    if ( (char *)AddRef == (char *)CImmersiveApp::GetMonitorInternal )
      CImmersiveApp::GetMonitorInternal((CImmersiveApp *)punk, &v169);
    else
      ((void (__fastcall *)(IUnknown *, struct IImmersiveMonitor **))AddRef)(punk, &v169);
    v91 = v169;
    v180 = v169;
    if ( v169 )
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v169 + 8LL))(v169);
    v92 = v172;
    if ( v172 == v174 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  &pv,
                  v172 + 1) < 0 )
        goto LABEL_200;
      v92 = v172;
    }
    v172 = v92 + 1;
    v93 = (struct IImmersiveMonitor **)((char *)pv + 8 * v92);
    if ( v93 )
    {
      *v93 = 0LL;
      if ( v93 != &v180 )
      {
        *v93 = v91;
        v91 = 0LL;
        v180 = 0LL;
      }
    }
LABEL_200:
    if ( v91 )
    {
      v180 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v91 + 16LL))(v91);
    }
    v86 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      goto LABEL_204;
    }
    goto LABEL_205;
  }
  v76 = *(_DWORD *)(a2 + 16);
  if ( v76 == 1 )
  {
    v87 = *(_QWORD *)(v5 + 472);
    v88 = *(void (__fastcall **)(__int64, HWND, LPVOID *))(*(_QWORD *)v87 + 48LL);
    if ( (char *)v88 == (char *)CClassicWindowManager::GetIntersectingMonitors )
      CClassicWindowManager::GetIntersectingMonitors(v87, v12, &pv);
    else
      v88(v87, v12, &pv);
    goto LABEL_205;
  }
  if ( v76 == 2 )
    goto LABEL_228;
  if ( !(unsigned __int8)ZBandHelpers::IsApplication(*(unsigned int *)(a2 + 24)) )
  {
    v168 = 0LL;
    v77 = *(CImmersiveMonitorManager **)(v5 + 496);
    v78 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v77 + 88LL);
    if ( v78 == CImmersiveMonitorManager::QueryServiceFromWindow )
      v79 = CImmersiveMonitorManager::QueryServiceFromWindow(
              v77,
              v12,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v168);
    else
      v79 = v78(v77, v12, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v168);
    if ( v79 < 0 )
      goto LABEL_177;
    v80 = v168;
    v184 = v168;
    if ( v168 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v168 + 8LL))(v168);
    v81 = v172;
    if ( v172 == v174 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  &pv,
                  v172 + 1) < 0 )
      {
LABEL_175:
        if ( v80 )
        {
          v184 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v80 + 16LL))(v80);
        }
LABEL_177:
        v83 = *(CFallbackWindow **)(v5 + 504);
        v84 = *(bool (__fastcall **)(CFallbackWindow *, HWND))(*(_QWORD *)v83 + 64LL);
        if ( v84 == CFallbackWindow::IsFallbackWindow )
          IsFallbackWindow = CFallbackWindow::IsFallbackWindow(v83, v12);
        else
          IsFallbackWindow = v84(v83, v12);
        if ( IsFallbackWindow )
          v74 = 65534;
        v159 = v74;
        v86 = v168;
        if ( v168 )
        {
          v168 = 0LL;
LABEL_204:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v86 + 16LL))(v86);
          goto LABEL_205;
        }
        goto LABEL_205;
      }
      v81 = v172;
    }
    v172 = v81 + 1;
    v82 = (void **)((char *)pv + 8 * v81);
    if ( v82 )
    {
      *v82 = 0LL;
      if ( v82 != &v184 )
      {
        *v82 = v80;
        v80 = 0LL;
        v184 = 0LL;
      }
    }
    goto LABEL_175;
  }
LABEL_205:
  v94 = v161;
  if ( v161 )
  {
    v161 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v94->lpVtbl->Release)(v94);
  }
  v95 = 0;
  v161 = 0LL;
  v162 = 0LL;
  v96 = -2147024882;
  v97 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v98 = v97;
  v187 = (__int64)v97;
  if ( v97 )
  {
    *v97 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v97[1] = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    v97[2] = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v97 + 6) = 1;
    *(_QWORD *)((char *)v97 + 28) = 4LL;
    v97[5] = 0LL;
    v97[6] = 0LL;
    v97[7] = 0LL;
    v97[8] = 0LL;
  }
  else
  {
    v98 = 0LL;
  }
  if ( v98 )
  {
    v96 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v98)(
            v98,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v162);
    (*(void (__fastcall **)(_QWORD *))(*v98 + 16LL))(v98);
  }
  if ( v96 >= 0 )
  {
    for ( i = 0LL; i < v172; ++i )
    {
      if ( v96 < 0LL )
        break;
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)pv + i) + 48LL))(*((_QWORD *)pv + i), &v183);
      if ( v183 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v162 + 40LL))(v162, *((_QWORD *)pv + i));
    }
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v162 + 24LL))(v162, &v167);
    if ( v167 )
    {
      SingleMonitorObjectArray = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v162)(
                                   v162,
                                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                                   &v161);
    }
    else
    {
      v95 = 1;
      SingleMonitorObjectArray = CApplicationManager::_GetSingleMonitorObjectArray(
                                   (CApplicationManager *)v5,
                                   0LL,
                                   &v161);
    }
    v96 = SingleMonitorObjectArray;
  }
  v101 = v162;
  v73 = 0LL;
  if ( v162 )
  {
    v162 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
  }
  if ( v96 >= 0 )
  {
    if ( v95 && punk )
      v165 = 8;
    goto LABEL_229;
  }
LABEL_228:
  LOBYTE(v158) = 0;
LABEL_229:
  v102 = pv;
  if ( pv )
  {
    v103 = v172;
    if ( v172 )
    {
      do
      {
        v104 = v102[v73];
        if ( v104 )
        {
          v102[v73] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
          v103 = v172;
          v102 = pv;
        }
        ++v73;
      }
      while ( v73 < v103 );
    }
    CoTaskMemFree(v102);
    LODWORD(v73) = 0;
    pv = 0LL;
  }
  v172 = 0LL;
  v174 = 0LL;
LABEL_240:
  v108 = (__int64)v12;
  v109 = v160;
  if ( !v160 && v12 )
  {
    v110 = *(_QWORD **)(v5 + 472);
    v111 = *(HWND (**)(CClassicWindowManager *__hidden, HWND))(*v110 + 112LL);
    if ( v111 == CClassicWindowManager::GetApplicationViewWindow )
    {
      v108 = 0LL;
      do
      {
        if ( v108 )
          break;
        v164 = 0LL;
        v198 = 0LL;
        v112 = 0LL;
        v113 = 0LL;
        if ( v110[16] )
        {
          while ( 1 )
          {
            v199 = 0LL;
            v114 = *(_QWORD *)(v110[15] + 8 * v113);
            v195 = v114;
            if ( v114 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 8LL))(v114);
            v175 = 0LL;
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v114)(
                   v114,
                   &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                   &v175) < 0
              || !(*(unsigned __int8 (__fastcall **)(__int64, HWND))(*(_QWORD *)v175 + 192LL))(v175, v12) )
            {
              LODWORD(v73) = -1;
            }
            v115 = v175;
            if ( v175 )
            {
              v175 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
            }
            v195 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
            if ( !(_DWORD)v73 )
              break;
            ++v113;
            LODWORD(v73) = 0;
            if ( v113 >= v110[16] )
              goto LABEL_257;
          }
          v112 = v113;
          LODWORD(v73) = 0;
          v116 = 0;
        }
        else
        {
LABEL_257:
          v116 = -2147319765;
        }
        if ( v116 >= 0 )
        {
          v117 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v110[15] + 8 * v112);
          if ( (**v117)(v117, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v164) >= 0 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v164 + 128LL))(v164) )
              v108 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v164 + 24LL))(v164);
          }
        }
        v12 = GetWindow(v12, 4u);
        v118 = v164;
        if ( v164 )
        {
          v164 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
        }
      }
      while ( v12 );
      v5 = v196;
    }
    else
    {
      v108 = ((__int64 (__fastcall *)(_QWORD, HWND))v111)(*(_QWORD *)(v5 + 472), v12);
    }
    v109 = v160;
  }
  v202 = v109;
  if ( v109 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 8LL))(v109);
  v203 = v108;
  v199 = &v178;
  v178 = v109;
  if ( v109 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 8LL))(v109);
  v179 = v108;
  v198 = &v178;
  v119 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v185 = Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v190 = Ptr;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v191 = v178;
    if ( v178 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v178 + 8LL))(v178);
    v192 = v179;
    v121 = (unsigned int)v119[13].Ptr;
    v122 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>(
                        &v189,
                        &v190);
    if ( v122 )
    {
      hObject = 0LL;
      v188 = 0LL;
      *(_OWORD *)v193 = 0LL;
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      v123 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(hObject, 0LL, 2LL, v121, v122, v193, &v188);
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      v124 = v193[0];
      v125 = v193[0];
      v126 = v193[1];
      if ( v193[0] )
      {
        v124 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v193[0] + 3);
        *((_QWORD *)v193[0] + 3) = 0LL;
        if ( v126 == v125 )
          v126 = 0LL;
      }
      while ( v125 )
      {
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v125, (unsigned int)v125);
        v125 = v124;
        if ( v124 )
        {
          v127 = (_QWORD *)((char *)v124 + 24);
          v124 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v124 + 3);
          *v127 = 0LL;
          if ( v126 == v125 )
            v126 = 0LL;
        }
      }
      v128 = v188;
      if ( v123 >= 0 && v188 )
      {
        if ( WaitForSingleObject(*(HANDLE *)(v188 + 56), 0xFFFFFFFF) == -1 )
          ResultFromKnownLastError();
        if ( (*(_BYTE *)(v128 + 132) & 2) == 0 )
        {
          CloseHandle(*(HANDLE *)(v128 + 56));
          *(_QWORD *)(v128 + 56) = 0LL;
        }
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
      if ( v128 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
    }
    v129 = v189;
    if ( v189 )
    {
      v189 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 16LL))(v129);
    }
    v130 = v191;
    if ( v191 )
    {
      v191 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 16LL))(v130);
    }
    v131 = v190;
    if ( v190 )
    {
      v190 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v131 + 16LL))(v131);
    }
    v185 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    v132 = v178;
    if ( v178 )
    {
      v178 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 16LL))(v132);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v185);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v178);
  }
  if ( (_BYTE)v158 )
  {
    v133 = 0LL;
    v181 = 0LL;
    ppvOut = 0LL;
    v177 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(v5 + 40) + 32LL))(
      v5 + 40,
      &GUID_00000000_0000_0000_c000_000000000046,
      &v177);
    v134 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v134 + 16LL))(v134);
    }
    v135 = IUnknown_QueryService(v177, &IID_ISyncIAMEventHandler, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut);
    v136 = v177;
    if ( v177 )
    {
      v177 = 0LL;
      ((void (__fastcall *)(IUnknown *))v136->Release)(v136);
    }
    if ( v135 >= 0 )
    {
      v133 = ppvOut;
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        v133 = ppvOut;
      }
      v181 = v133;
      v135 = 0;
    }
    v137 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v137 + 16LL))(v137);
    }
    v138 = v135 < 0;
    v139 = v182;
    if ( !v138 )
    {
      v140 = v5 + 208;
      v141 = *(void (__fastcall **)(void *, struct IObjectArray *, __int64, __int64, int, int, unsigned int))(*(_QWORD *)v133 + 24LL);
      cchValuea = *(_DWORD *)(v182 + 24);
      if ( (char *)v141 == (char *)CSyncIAMEventHandler::HandleActivation )
        CSyncIAMEventHandler::HandleActivation(v133, v161, v140, v160, cchValuea, v165, v159);
      else
        v141(v133, v161, v140, v160, cchValuea, v165, v159);
    }
    if ( v133 )
    {
      v181 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v133 + 16LL))(v133);
    }
  }
  else
  {
    v139 = v182;
  }
  if ( *(_BYTE *)(v5 + 416) )
  {
    v142 = *(unsigned int **)(v5 + 488);
    v143 = *(__int64 (__fastcall **)(CImmersiveApplicationTransitionHelper *__hidden))(*(_QWORD *)v142 + 48LL);
    if ( v143 == CImmersiveApplicationTransitionHelper::EndAppTransitionRequest )
    {
      v144 = v142[8];
      if ( (_DWORD)v144 )
      {
        DwmpEndTransitionRequest(v144);
        v142[8] = 0;
      }
    }
    else
    {
      v143(*(CImmersiveApplicationTransitionHelper **)(v5 + 488));
    }
  }
  v145 = *(_QWORD *)(v5 + 448);
  if ( v145 )
  {
    *(_QWORD *)(v5 + 448) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v145 + 16LL))(v145);
  }
  *(_DWORD *)(v5 + 440) = 0;
  v146 = *(_QWORD *)(v5 + 424);
  if ( v146 != 1 )
    *(_QWORD *)(v5 + 432) = v146;
  *(_QWORD *)(v5 + 424) = 0LL;
  *(_BYTE *)(v5 + 416) = 0;
  v147 = *(_QWORD *)(v5 + 464);
  v148 = *(unsigned int *)(v139 + 24);
  v149 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v147 + 48LL);
  if ( (char *)v149 == (char *)CImmersiveMode::ValidateActivationAndBroadcastChanged )
    CImmersiveMode::ValidateActivationAndBroadcastChanged(v147, v148);
  else
    v149(v147, v148);
  *(_QWORD *)(v5 + 704) = v197;
  if ( v109 )
  {
    v202 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
  }
  v150 = v160;
  if ( v160 )
  {
    v160 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v150 + 16LL))(v150);
  }
  v151 = v161;
  if ( v161 )
  {
    v161 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v151->lpVtbl->Release)(v151);
  }
  v152 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v152->Release)(v152);
  }
  v153 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v153 + 16LL))(v153);
  }
  if ( v166 >= 0 )
    LeaveCriticalSection(lpCriticalSection);
}
