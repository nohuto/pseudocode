/*
 * XREFs of ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0
 * Callers:
 *     ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z @ 0x18005FCC0 (-HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     _lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator() @ 0x180060910 (_lambda_4ec0d0aedae2454e9a5895c6518b92e7_--operator().c)
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z @ 0x180087920 (-SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z.c)
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180089A54 (-_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x180089B20 (-RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_.c)
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z @ 0x180089FA0 (-AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIAppli.c)
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z @ 0x18008A330 (-SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z.c)
 *     ?SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z @ 0x18009D160 (-SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z.c)
 *     ?SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z @ 0x18009EEF0 (-SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z.c)
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z @ 0x18009F180 (-SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z.c)
 *     _lambda_3835a7984e75d1bf2888b802f51d450a_::operator() @ 0x1800CCD04 (_lambda_3835a7984e75d1bf2888b802f51d450a_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017A0D0 (-Run@-$CTaskWrapper@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017EC40 (-Run@-$CTaskWrapper@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_3752109e28d6ea02fd1f915d996064c2_::operator() @ 0x180274F3C (_lambda_3752109e28d6ea02fd1f915d996064c2_--operator().c)
 *     _lambda_a6f0781d5a0c949f3d6e70d6333b43cc_::operator() @ 0x1802BC094 (_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z @ 0x1802BD140 (-WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@MEAAXXZ @ 0x180085A30 (-StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@.c)
 *     ??0RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@AEBV012@@Z @ 0x180085BE0 (--0RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@AEBV01.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@SA?AV012@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@Z @ 0x180086364 (--$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicati.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Z @ 0x1800865E0 (--$CreateAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?AddTask@NotificationDispatcher@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1800870A0 (-AddTask@NotificationDispatcher@@AEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z @ 0x180087FD0 (-RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z.c)
 *     ?LockExclusive@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18008BEA0 (-LockExclusive@-$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     ?ReportStopActivity@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18008C010 (-ReportStopActivity@-$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorT.c)
 *     ??1?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008C4C4 (--1-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x18010D9A0 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAXXZ @ 0x18011B630 (-_Tidy@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocator@V-$.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801707A0 (-reset@-$shared_object@V-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Para.c)
 *     ??1Completer@?$static_lazy@VApplicationViewManagementLogging@@@details@wil@@QEAA@XZ @ 0x1801A86B4 (--1Completer@-$static_lazy@VApplicationViewManagementLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??4?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x180274AD8 (--4-$shared_object@V-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0Is.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180274CC0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::__lambda_fd54a0dac248e9cf9b99375b3d19bed2_ @ 0x180275080 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--__lambda_fd54a0dac248e9cf9b99375b3d19bed2_.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=40
__int64 __fastcall CApplicationViewManager::RaiseApplicationViewChanged(
        CWin32ApplicationView *a1,
        CWinRTApplicationView *a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // r12
  unsigned int v5; // r14d
  CWin32ApplicationView *v6; // rsi
  CWin32ApplicationView *v7; // r13
  int CallbackArray; // eax
  unsigned int v9; // ebx
  int (*v10)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v12)(CApplicationViewBase *, char); // rax
  int v13; // eax
  RTL_SRWLOCK *v14; // rdi
  void (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rax
  RTL_SRWLOCK *v16; // rbx
  void *v17; // r8
  CWin32ApplicationView *v18; // r14
  RTL_SRWLOCK *v19; // rdi
  const char *v20; // r9
  PVOID Ptr; // rdx
  int v22; // eax
  CWin32ApplicationView **v23; // rdx
  RTL_SRWLOCK *v24; // rbx
  RTL_SRWLOCK *v25; // r15
  int v26; // edi
  char *v27; // r13
  char *v28; // r14
  int v29; // eax
  struct IObjectArray *v30; // rcx
  _DWORD *Local; // rcx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // rbx
  char *v36; // r14
  void *v37; // rcx
  volatile signed __int32 *v38; // rdi
  volatile signed __int32 *v39; // rbx
  NotificationDispatcher *v40; // r14
  char v41; // di
  volatile signed __int32 *v42; // rbx
  int v43; // eax
  __int64 v44; // rdx
  void (__fastcall *v45)(ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *); // rax
  volatile int *v46; // rdx
  __int64 v47; // rbx
  void (*v48)(void); // rax
  void *(__fastcall *v49)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int); // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  struct IAsyncCallback *v53; // rdi
  __int64 v54; // r9
  __int64 v55; // rdx
  int v56; // eax
  char v57; // bl
  int v58; // eax
  __int64 v59; // rdx
  struct IObjectArray *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  struct IObjectArray *v63; // rcx
  char v64; // si
  volatile signed __int32 *v65; // rdi
  int v66; // eax
  __int64 v67; // rdx
  volatile signed __int32 *v68; // rdi
  _QWORD *v69; // rdx
  _QWORD *v70; // rax
  int v72; // [rsp+20h] [rbp-E0h] BYREF
  CWinRTApplicationView *v73; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v74; // [rsp+30h] [rbp-D0h] BYREF
  CApplicationViewBase *v75; // [rsp+38h] [rbp-C8h] BYREF
  CWin32ApplicationView *v76; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v77; // [rsp+48h] [rbp-B8h] BYREF
  int *v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  struct IAsyncCallback *v80; // [rsp+60h] [rbp-A0h] BYREF
  struct IObjectArray *v81; // [rsp+68h] [rbp-98h] BYREF
  int v82; // [rsp+70h] [rbp-90h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-88h] BYREF
  int v84; // [rsp+7Ch] [rbp-84h] BYREF
  BOOL v85; // [rsp+80h] [rbp-80h] BYREF
  int v86; // [rsp+84h] [rbp-7Ch] BYREF
  BOOL v87; // [rsp+88h] [rbp-78h] BYREF
  int *v88; // [rsp+90h] [rbp-70h]
  LPVOID v89; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v90; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-58h]
  __int64 *v92; // [rsp+B0h] [rbp-50h]
  PSRWLOCK v93; // [rsp+B8h] [rbp-48h] BYREF
  struct IUnknown *v94; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v97; // [rsp+D8h] [rbp-28h]
  __int64 v98; // [rsp+E0h] [rbp-20h]
  struct IObjectArray *v99; // [rsp+E8h] [rbp-18h]
  void **v100; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v101[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v102; // [rsp+108h] [rbp+8h]
  DWORD CurrentThreadId; // [rsp+110h] [rbp+10h]
  int *v104; // [rsp+118h] [rbp+18h]
  int *v105; // [rsp+120h] [rbp+20h]
  int v106; // [rsp+128h] [rbp+28h] BYREF
  char v107; // [rsp+12Ch] [rbp+2Ch]
  char v108[32]; // [rsp+130h] [rbp+30h] BYREF
  int v109; // [rsp+150h] [rbp+50h]
  void *v110[2]; // [rsp+158h] [rbp+58h]
  char v111; // [rsp+168h] [rbp+68h]
  __int64 v112; // [rsp+170h] [rbp+70h]
  char v113[144]; // [rsp+178h] [rbp+78h] BYREF
  void *v114; // [rsp+208h] [rbp+108h]
  __int64 v115; // [rsp+210h] [rbp+110h]
  __int64 v116; // [rsp+218h] [rbp+118h]
  volatile signed __int32 *v117; // [rsp+220h] [rbp+120h] BYREF
  __int64 *v118; // [rsp+228h] [rbp+128h]
  void ***v119; // [rsp+230h] [rbp+130h]
  PSRWLOCK v120; // [rsp+238h] [rbp+138h] BYREF
  PSRWLOCK SRWLock; // [rsp+240h] [rbp+140h] BYREF
  _RTL_RUN_ONCE *v122; // [rsp+248h] [rbp+148h] BYREF
  int v123; // [rsp+250h] [rbp+150h]
  __int64 v124; // [rsp+258h] [rbp+158h]
  RTL_SRWLOCK *v125; // [rsp+260h] [rbp+160h]
  __int64 v126; // [rsp+268h] [rbp+168h]
  struct IUnknown **v127; // [rsp+270h] [rbp+170h]
  void **v128; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v129[3]; // [rsp+288h] [rbp+188h] BYREF
  int v130; // [rsp+2A0h] [rbp+1A0h]
  int *v131; // [rsp+2A8h] [rbp+1A8h]
  int *v132; // [rsp+2B0h] [rbp+1B0h]
  int v133; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v134; // [rsp+2BCh] [rbp+1BCh]
  _OWORD v135[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v136; // [rsp+2E0h] [rbp+1E0h]
  __int64 v137; // [rsp+2E8h] [rbp+1E8h]
  void *v138; // [rsp+2F0h] [rbp+1F0h]
  char v139; // [rsp+2F8h] [rbp+1F8h]
  int v140; // [rsp+300h] [rbp+200h]
  int v141; // [rsp+304h] [rbp+204h]
  char v142[144]; // [rsp+308h] [rbp+208h] BYREF
  void *v143; // [rsp+398h] [rbp+298h]
  __int64 v144; // [rsp+3A0h] [rbp+2A0h]
  volatile signed __int32 *v145; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v146; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v147; // [rsp+3C8h] [rbp+2C8h]
  __int64 v148; // [rsp+3D0h] [rbp+2D0h] BYREF
  struct IObjectArray *v149; // [rsp+3D8h] [rbp+2D8h] BYREF
  void **v150; // [rsp+3E0h] [rbp+2E0h] BYREF
  char v151[24]; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v152; // [rsp+400h] [rbp+300h]
  _DWORD *v153; // [rsp+410h] [rbp+310h]
  int v154; // [rsp+418h] [rbp+318h] BYREF
  char v155[48]; // [rsp+420h] [rbp+320h] BYREF
  void *v156; // [rsp+450h] [rbp+350h]
  char v157; // [rsp+458h] [rbp+358h]
  void *Block; // [rsp+4F8h] [rbp+3F8h]
  __int64 v159; // [rsp+500h] [rbp+400h]
  volatile signed __int32 *v160; // [rsp+510h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v124 = -2LL;
  v4 = a4;
  v5 = a3;
  v72 = a3;
  v6 = a2;
  v7 = a1;
  v76 = a1;
  v73 = a2;
  v82 = a3;
  v74 = a4;
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::Start<IApplicationView * &,enum APPLICATION_VIEW_CHANGE &,IUnknown * &>(
    (__int64)&v128,
    &v73,
    (unsigned int *)&v82,
    &v74);
  v81 = 0LL;
  CallbackArray = AgileRegistrationList::GetCallbackArray((CWin32ApplicationView *)((char *)v7 + 72), &v81);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x230,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)CallbackArray,
      v72);
    goto LABEL_174;
  }
  if ( v5 == 7 )
  {
    v75 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
    v10 = **(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))v6;
    if ( v10 == CWin32ApplicationView::QueryInterface )
    {
      Interface = CWin32ApplicationView::QueryInterface(v6, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0, (void **)&v75);
    }
    else if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v6,
                    &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0,
                    &v75);
    }
    else
    {
      Interface = ((__int64 (__fastcall *)(CWin32ApplicationView *, GUID *, CApplicationViewBase **))v10)(
                    v6,
                    &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0,
                    &v75);
    }
    if ( Interface >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CApplicationViewBase *, char))(*(_QWORD *)v75 + 40LL);
      v13 = v12 == CApplicationViewBase::RefreshEnterpriseId
          ? CApplicationViewBase::RefreshEnterpriseId(v75, 0)
          : v12(v75, 0);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x238,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13,
          v72);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
  }
  v14 = (RTL_SRWLOCK *)*((_QWORD *)v7 + 51);
  v15 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)v14->Ptr + 5);
  if ( (char *)v15 == (char *)&ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync )
  {
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v16 = v14 + 22;
        v118 = (__int64 *)&v14[22];
        AcquireSRWLockExclusive(v14 + 22);
        v18 = v6;
        v76 = v6;
        if ( v6 )
          (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
        v19 = v14 + 23;
        v20 = 0LL;
        Ptr = v19[1].Ptr;
        if ( Ptr != v19[3].Ptr
          || (v22 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)v19,
                      (unsigned __int64)Ptr + 1,
                      v17),
              v20 = (const char *)(unsigned int)v22,
              v22 >= 0) )
        {
          v23 = (CWin32ApplicationView **)((char *)v19->Ptr + 8 * (__int64)v19[1].Ptr++);
          if ( v23 )
          {
            *v23 = 0LL;
            if ( v23 != &v76 )
            {
              *v23 = v6;
              v18 = 0LL;
              v76 = 0LL;
            }
          }
        }
        if ( (int)v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFC,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
            v20,
            v72);
        if ( v18 )
        {
          v76 = 0LL;
          (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( v16 )
          ReleaseSRWLockExclusive(v16);
        v5 = v72;
      }
    }
    else
    {
      v24 = v14 + 22;
      v125 = v14 + 22;
      AcquireSRWLockExclusive(v14 + 22);
      v94 = (struct IUnknown *)v6;
      v126 = 0LL;
      v127 = &v94;
      v25 = v14 + 23;
      v26 = 0;
      v27 = 0LL;
      v28 = 0LL;
      if ( v25[1].Ptr )
      {
        v118 = &v79;
        v93 = (PSRWLOCK)&v77;
        while ( 1 )
        {
          v92 = &v79;
          v79 = 0LL;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v79);
          v77 = (struct IUnknown *)*((_QWORD *)v25->Ptr + (_QWORD)v28);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v77);
          LOBYTE(v26) = (unsigned int)SHIsSameObject(v77, v94) == 0;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v77);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v79);
          if ( !v26 )
            break;
          ++v28;
          v26 = 0;
          if ( v28 >= v25[1].Ptr )
            goto LABEL_39;
        }
        v27 = v28;
        v29 = 0;
      }
      else
      {
LABEL_39:
        v29 = -2147319765;
      }
      if ( v29 >= 0 && v27 != (char *)-1LL )
        CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(
          v25,
          v27);
      if ( v24 )
        ReleaseSRWLockExclusive(v24);
      v5 = v72;
      v7 = v76;
    }
  }
  else
  {
    v15(*((_QWORD *)v7 + 51), v6, v5);
  }
  v92 = (__int64 *)v6;
  if ( v6 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
  v91 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v119 = (void ***)&v96;
  v96 = (__int64)v6;
  if ( v6 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
  v97 = v5;
  v98 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v30 = v81;
  v99 = v81;
  if ( v81 )
    ((void (__fastcall *)(struct IObjectArray *))v81->lpVtbl->AddRef)(v81);
  v100 = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v101[0] = 0LL;
  v101[1] = &v100;
  v102 = 0LL;
  CurrentThreadId = 0;
  v104 = 0LL;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal((__int64)v30, 1);
  else
    Local = 0LL;
  v101[0] = Local;
  if ( Local )
  {
    v102 = *(_QWORD *)Local;
    *(_QWORD *)Local = v101;
    CurrentThreadId = GetCurrentThreadId();
  }
  v105 = &v106;
  v106 = 0;
  v107 = 0;
  v111 = 0;
  v109 = 0;
  *(_OWORD *)v110 = 0LL;
  v112 = 1LL;
  v114 = 0LL;
  v115 = 0LL;
  memset_0(v113, 0, sizeof(v113));
  v116 = 0LL;
  v117 = 0LL;
  if ( CurrentThreadId )
  {
    if ( CurrentThreadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    CurrentThreadId = 0;
    v32 = (_QWORD *)v101[0];
    v33 = *(_QWORD **)v101[0];
    if ( *(_QWORD *)v101[0] )
    {
      while ( v33 != v101 )
      {
        v32 = v33 + 2;
        v101[0] = v33 + 2;
        v33 = (_QWORD *)v33[2];
        if ( !v33 )
          goto LABEL_70;
      }
      *v32 = v102;
    }
LABEL_70:
    v101[0] = 0LL;
  }
  if ( v145 )
  {
    v105 = v132;
    wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(
      &v117,
      &v145);
  }
  else
  {
    v34 = (volatile signed __int32 *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
    v35 = v34;
    if ( v34 )
    {
      *v34 = 1;
      v36 = (char *)(v34 + 2);
      *((_DWORD *)v34 + 2) = 0;
      *((_BYTE *)v34 + 12) = 0;
      *((_DWORD *)v34 + 2) = v133;
      *((_BYTE *)v34 + 12) = v134;
      *((_OWORD *)v34 + 1) = v135[0];
      *((_OWORD *)v34 + 2) = v135[1];
      v133 = 0;
      v134 = 0;
      *((_QWORD *)v34 + 6) = 0LL;
      *((_QWORD *)v34 + 7) = 0LL;
      *((_QWORD *)v34 + 8) = 0LL;
      *((_QWORD *)v34 + 9) = 0LL;
      *((_DWORD *)v34 + 12) = v136;
      *((_QWORD *)v34 + 7) = v137;
      v37 = (void *)*((_QWORD *)v34 + 8);
      *((_QWORD *)v34 + 8) = v138;
      v138 = v37;
      LOBYTE(v37) = *((_BYTE *)v34 + 72);
      *((_BYTE *)v34 + 72) = v139;
      v139 = (char)v37;
      *((_DWORD *)v34 + 20) = v140;
      *((_DWORD *)v34 + 21) = v141;
      wil::StoredFailureInfo::StoredFailureInfo(v34 + 22, v142);
      *((_QWORD *)v36 + 30) = 0LL;
      if ( v117 )
      {
        if ( _InterlockedExchangeAdd(v117, 0xFFFFFFFF) == 1 )
        {
          v38 = v117;
          v88 = (int *)v117;
          if ( v117 )
          {
            wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v117 + 2);
            operator delete((void *)v38);
          }
        }
        v4 = v74;
        v6 = v73;
      }
      v117 = v35;
      v105 = (int *)v36;
      if ( v145 )
      {
        if ( _InterlockedExchangeAdd(v145, 0xFFFFFFFF) == 1 )
        {
          v39 = v145;
          v88 = (int *)v145;
          if ( v145 )
          {
            wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v145 + 2);
            operator delete((void *)v39);
          }
        }
        v145 = 0LL;
        v35 = v117;
        v6 = v73;
        v4 = v74;
      }
      v145 = v35;
      if ( v35 )
      {
        _InterlockedIncrement(v35);
        v6 = v73;
        v4 = v74;
      }
      v132 = v105;
      v131 = v105 + 10;
    }
  }
  v104 = v105 + 10;
  v100 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  v88 = (int *)&v96;
  v40 = (NotificationDispatcher *)*((_QWORD *)v7 + 60);
  v146 = v96;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v146);
  v147 = v97;
  v148 = v98;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v148);
  v149 = v99;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v149);
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::RaiseApplicationViewChange(
    (ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v150,
    (const struct ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v100);
  CreateAsyncCallbackWithLambda<_lambda_edabc7bfffa072f6dcb0170080417172_>(&v80, &v146);
  v119 = &v150;
  v150 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  v41 = 1;
  if ( !v160 )
    goto LABEL_98;
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v150,
    &SRWLock);
  if ( !v160 || *v160 != 1 )
  {
    v41 = 0;
    if ( v160 )
    {
      if ( _InterlockedExchangeAdd(v160, 0xFFFFFFFF) == 1 )
      {
        v42 = v160;
        v78 = (int *)v160;
        if ( v160 )
        {
          wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v160 + 2);
          operator delete((void *)v42);
        }
      }
      v160 = 0LL;
      v6 = v73;
      v4 = v74;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v41 )
  {
LABEL_98:
    if ( *v153 == 1 )
    {
      v43 = v153[21];
      v72 = v43;
      v44 = 2147942974LL;
      if ( v43 < 0 )
        v44 = (unsigned int)v43;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v153,
        v44,
        &v72);
      v45 = (void (__fastcall *)(ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *))v150[1];
      if ( v45 == ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity )
        ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v150);
      else
        v45((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v150);
    }
  }
  wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v160);
  v78 = &v154;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v159 = 0LL;
    v6 = v73;
    v4 = v74;
  }
  if ( v157 )
  {
    free_0(v156);
    v157 = 0;
  }
  v156 = 0LL;
  if ( v154 == 1 )
  {
    v154 = 2;
    if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180787D50;
      qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
      qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180787D50,
        (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v155);
  }
  v154 = 3;
  if ( v152 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v151);
  v47 = (__int64)v149;
  if ( v149 )
  {
    v149 = 0LL;
    v48 = *(void (**)(void))(*(_QWORD *)v47 + 16LL);
    if ( (char *)v48 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
LABEL_128:
      v48();
      goto LABEL_129;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v47 + 36), v46) )
    {
      v49 = *(void *(__fastcall **)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int))(*(_QWORD *)v47 + 40LL);
      if ( v49 == AgileRegistrationList::AgileCallbackArray::`vector deleting destructor' )
      {
        std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Tidy(v47 + 40);
        *(_DWORD *)(v47 + 36) = -1073741823;
        v50 = *(_QWORD *)(v47 + 24);
        if ( v50 )
        {
          *(_QWORD *)(v47 + 24) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        operator delete((void *)v47);
      }
      else
      {
        v49((AgileRegistrationList::AgileCallbackArray *)v47, 1u);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v48 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        goto LABEL_128;
      }
    }
  }
LABEL_129:
  v51 = v148;
  if ( v148 )
  {
    v148 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = v146;
  if ( v146 )
  {
    v146 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = v80;
  if ( v80 )
  {
    v56 = NotificationDispatcher::AddTask(v40, v80);
    v9 = v56;
    if ( v56 >= 0 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)v53 + 16LL))(v53);
      v78 = (int *)&v100;
      v100 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
      v57 = 1;
      if ( !v117 )
        goto LABEL_145;
      wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        &v100,
        &v120);
      if ( !v117 || *v117 != 1 )
      {
        v57 = 0;
        wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v117);
      }
      if ( v120 )
        ReleaseSRWLockExclusive(v120);
      if ( v57 )
      {
LABEL_145:
        if ( *v105 == 1 )
        {
          v58 = v105[21];
          v84 = v58;
          v59 = 2147942974LL;
          if ( v58 < 0 )
            v59 = (unsigned int)v58;
          wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            v105,
            v59,
            &v84);
          wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v100);
        }
      }
      wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v117);
      v88 = &v106;
      if ( v114 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v114, 0xFFFFFFFF) == 1 )
          free(v114);
        v114 = 0LL;
        v115 = 0LL;
        v6 = v73;
        v4 = v74;
      }
      if ( v111 )
      {
        free_0(v110[1]);
        v111 = 0;
      }
      v110[1] = 0LL;
      if ( v106 == 1 )
      {
        v106 = 2;
        if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
        {
          `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
          atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
        }
        InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &v85, &v89);
        if ( v85 )
        {
          v89 = qword_180787D50;
          qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
          qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          wil::TraceLoggingProvider::Register(
            (wil::TraceLoggingProvider *)qword_180787D50,
            (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
          InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
        }
        _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v89 + 1), v108);
      }
      v106 = 3;
      if ( CurrentThreadId )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v101);
      v60 = v99;
      if ( v99 )
      {
        v99 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v60->lpVtbl->Release)(v60);
      }
      v61 = v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      v62 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      v9 = 0;
      goto LABEL_170;
    }
    v54 = (unsigned int)v56;
    v55 = 29LL;
  }
  else
  {
    v9 = -2147024882;
    v54 = 2147942414LL;
    v55 = 28LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v55,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
    (const char *)v54,
    v72);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v80);
  lambda_fd54a0dac248e9cf9b99375b3d19bed2_::__lambda_fd54a0dac248e9cf9b99375b3d19bed2_(&v96);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x252,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)v9,
    v72);
LABEL_170:
  if ( v4 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v6 )
  {
    v92 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_174:
  v63 = v81;
  if ( v81 )
  {
    v81 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v63->lpVtbl->Release)(v63);
  }
  v128 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  v64 = 1;
  if ( !v145 )
    goto LABEL_187;
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v128,
    &v93);
  if ( !v145 || *v145 != 1 )
  {
    v64 = 0;
    if ( v145 )
    {
      if ( _InterlockedExchangeAdd(v145, 0xFFFFFFFF) == 1 )
      {
        v65 = v145;
        v78 = (int *)v145;
        if ( v145 )
        {
          wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v145 + 2);
          operator delete((void *)v65);
        }
      }
      v145 = 0LL;
    }
  }
  if ( v93 )
    ReleaseSRWLockExclusive(v93);
  if ( v64 )
  {
LABEL_187:
    if ( *v132 == 1 )
    {
      v66 = v132[21];
      v86 = v66;
      v67 = 2147942974LL;
      if ( v66 < 0 )
        v67 = (unsigned int)v66;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v132,
        v67,
        &v86);
      wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v128);
    }
  }
  if ( v145 )
  {
    if ( _InterlockedExchangeAdd(v145, 0xFFFFFFFF) == 1 )
    {
      v68 = v145;
      v78 = (int *)v145;
      if ( v145 )
      {
        wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v145 + 2);
        operator delete((void *)v68);
      }
    }
    v145 = 0LL;
  }
  v78 = &v133;
  if ( v143 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v143, 0xFFFFFFFF) == 1 )
      free(v143);
    v143 = 0LL;
    v144 = 0LL;
  }
  if ( v139 )
  {
    free_0(v138);
    v139 = 0;
  }
  v138 = 0LL;
  if ( v133 == 1 )
  {
    v133 = 2;
    if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &v87, &v90);
    if ( v87 )
    {
      v122 = &`ApplicationViewManagementLogging::Instance'::`2'::wrapper;
      v90 = qword_180787D50;
      qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
      qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      v123 = 0;
      wil::details::static_lazy<ApplicationViewManagementLogging>::Completer::~Completer(&v122);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v90 + 1), v135);
  }
  v133 = 3;
  if ( v130 )
  {
    if ( v130 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v130 = 0;
    v69 = (_QWORD *)v129[0];
    v70 = *(_QWORD **)v129[0];
    if ( *(_QWORD *)v129[0] )
    {
      while ( v70 != v129 )
      {
        v69 = v70 + 2;
        v129[0] = v70 + 2;
        v70 = (_QWORD *)v70[2];
        if ( !v70 )
          goto LABEL_216;
      }
      *v69 = v129[2];
    }
LABEL_216:
    v129[0] = 0LL;
  }
  return v9;
}
