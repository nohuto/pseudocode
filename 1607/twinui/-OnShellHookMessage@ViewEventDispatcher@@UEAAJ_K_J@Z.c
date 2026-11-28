/*
 * XREFs of ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z @ 0x18011C900 (-SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z.c)
 *     ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90 (-WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z.c)
 *     ?_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z @ 0x180120080 (-_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z.c)
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ??$Start@AEAPEAUHWND__@@K@HandleWindowCreated@ViewManagerInteropTraceLogging@@SA?AV01@AEAPEAUHWND__@@$$QEAK@Z @ 0x180122CC4 (--$Start@AEAPEAUHWND__@@K@HandleWindowCreated@ViewManagerInteropTraceLogging@@SA-AV01@AEAPEAUHWN.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?ReportStopActivity@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180123330 (-ReportStopActivity@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Para.c)
 *     ?Clear@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126CA0 (-Clear@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B08C (--1-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_18012B08C.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$WindowReadiness_PendingPositionRemoved@AEBQEAUHWND__@@AEA_K@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_K@Z @ 0x180178978 (--$WindowReadiness_PendingPositionRemoved@AEBQEAUHWND__@@AEA_K@ViewManagerInteropTraceLogging@@S.c)
 *     ??$As@UIViewWrapperInternal@@@?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180181654 (--$As@UIViewWrapperInternal@@@-$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAAJ_K@Z @ 0x180187FCC (-RemoveAt@-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801917D8 (-reset@-$shared_object@V-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTa_ea_1801917D8.c)
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1801938C8 (-ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$WindowReadiness_ExtraPositionAcknowledgment@AEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@SAXAEAPEAUHWND__@@@Z @ 0x1801D8CA8 (--$WindowReadiness_ExtraPositionAcknowledgment@AEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@S.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1HandleWindowCreated@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x1802715E8 (--1HandleWindowCreated@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall ViewEventDispatcher::OnShellHookMessage(
        RTL_SRWLOCK *this,
        unsigned __int64 a2,
        ShellManagedWindowHelper *a3)
{
  char *v6; // rcx
  char *v7; // r13
  RTL_SRWLOCK *v8; // r15
  PVOID (__fastcall *v9)(RTL_SRWLOCK *); // rax
  __int64 v10; // r15
  int v11; // r15d
  __int64 (__fastcall ***v12)(_QWORD, GUID *, RTL_SRWLOCK **); // rcx
  int v13; // eax
  RTL_SRWLOCK *v14; // rbx
  void (__fastcall *v15)(RTL_SRWLOCK *, __int64); // rax
  RTL_SRWLOCK *v16; // rdi
  RTL_SRWLOCK *v17; // rbx
  __int64 v18; // r8
  ViewWrapperBase *v19; // rcx
  __int64 v21; // r13
  __int64 v22; // rsi
  RTL_SRWLOCK *v23; // r15
  PVOID (__fastcall *v24)(RTL_SRWLOCK *); // rax
  __int64 Ptr; // r15
  char v26; // al
  char *v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rdx
  void (__fastcall *v33)(__int64, int); // rax
  void (__fastcall *v34)(__int64, int); // rax
  PVOID v35; // rcx
  __int64 v36; // r13
  __int64 v37; // rsi
  RTL_SRWLOCK **v38; // r13
  RTL_SRWLOCK *v39; // r15
  PVOID (__fastcall *v40)(RTL_SRWLOCK *); // rax
  __int64 v41; // r15
  RTL_SRWLOCK *v42; // r15
  PVOID (__fastcall *v43)(RTL_SRWLOCK *); // rax
  __int64 v44; // r15
  int v45; // r15d
  __int64 (__fastcall ***v46)(_QWORD, GUID *, int *); // rcx
  int v47; // eax
  HWND v48; // rdx
  int PropW; // eax
  ViewEventDispatcher *v50; // rcx
  int v51; // eax
  char v52; // bl
  _DWORD *v53; // rdx
  int v54; // eax
  __int64 v55; // r8
  int v56; // eax
  void (__fastcall *v57)(RTL_SRWLOCK *, HWND); // rax
  int v58; // eax
  volatile signed __int32 *v59; // rdi
  struct ViewManagerInteropLogging *v60; // rax
  ShellManagedWindowHelper **v61; // rax
  int v62[2]; // [rsp+20h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v63; // [rsp+28h] [rbp-D8h] BYREF
  ViewWrapperBase *v64; // [rsp+30h] [rbp-D0h] BYREF
  int v65; // [rsp+38h] [rbp-C8h]
  int v66; // [rsp+3Ch] [rbp-C4h]
  ShellManagedWindowHelper *v67; // [rsp+40h] [rbp-C0h]
  PSRWLOCK v68; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v70; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v71; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK v72; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  PSRWLOCK v74; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK *v75; // [rsp+80h] [rbp-80h] BYREF
  int *v76; // [rsp+88h] [rbp-78h]
  __int64 v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  RTL_SRWLOCK *v79; // [rsp+A0h] [rbp-60h]
  RTL_SRWLOCK *v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h]
  void **v82; // [rsp+C0h] [rbp-40h] BYREF
  char v83[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v84; // [rsp+E0h] [rbp-20h]
  _DWORD *v85; // [rsp+F0h] [rbp-10h]
  int v86; // [rsp+F8h] [rbp-8h] BYREF
  char v87[48]; // [rsp+100h] [rbp+0h] BYREF
  void *v88; // [rsp+130h] [rbp+30h]
  char v89; // [rsp+138h] [rbp+38h]
  void *Block; // [rsp+1D8h] [rbp+D8h]
  __int64 v91; // [rsp+1E0h] [rbp+E0h]
  volatile signed __int32 *v92; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v77 = -2LL;
  if ( a2 > 0x26 )
    return 0LL;
  if ( (_DWORD)a2 == 18 )
  {
    SetLastError(0);
    if ( !(unsigned int)IsWindowInDestroy(a3) && GetLastError() != 1400 )
      return 0LL;
    v64 = 0LL;
    v75 = this + 20;
    AcquireSRWLockExclusive(this + 20);
    v81 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( this[30].Ptr )
    {
      while ( 1 )
      {
        v23 = (RTL_SRWLOCK *)*((_QWORD *)this[29].Ptr + v22);
        v24 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v23->Ptr + 26);
        if ( v24 == ViewWrapperBase::GetWindow )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(v23 + 17, &v74);
          Ptr = (__int64)v23[26].Ptr;
          if ( v74 )
            ReleaseSRWLockShared(v74);
        }
        else
        {
          Ptr = (__int64)v24(*((RTL_SRWLOCK **)this[29].Ptr + v22));
        }
        if ( (ShellManagedWindowHelper *)Ptr == a3 )
          break;
        if ( (PVOID)++v22 >= this[30].Ptr )
          goto LABEL_48;
      }
      v21 = v22;
      v26 = 1;
    }
    else
    {
LABEL_48:
      v26 = 0;
    }
    if ( v26 )
    {
      v56 = Microsoft::WRL::ComPtr<IViewWrapperInternal>::As<IViewWrapperInternal>((char *)this[29].Ptr + 8 * v21, &v64);
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6D0,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v56);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v75);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v64);
        return 0LL;
      }
    }
    else
    {
      v27 = 0LL;
      if ( this[38].Ptr )
      {
        v61 = (ShellManagedWindowHelper **)((char *)this[37].Ptr + 16);
        while ( *v61 != a3 )
        {
          ++v27;
          v61 += 3;
          if ( v27 >= this[38].Ptr )
            goto LABEL_51;
        }
        CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
          &this[37],
          v27);
      }
    }
LABEL_51:
    if ( this != (RTL_SRWLOCK *)-160LL )
      ReleaseSRWLockExclusive(this + 20);
    if ( v64 )
    {
      v57 = *(void (__fastcall **)(RTL_SRWLOCK *, HWND))(*(_QWORD *)v64 + 232LL);
      if ( v57 == ViewWrapperBase::WindowDestroyed )
        ViewWrapperBase::WindowDestroyed((RTL_SRWLOCK *)v64, (HWND)a3);
      else
        v57((RTL_SRWLOCK *)v64, (HWND)a3);
    }
    v19 = v64;
    if ( !v64 )
      return 0LL;
    v64 = 0LL;
    goto LABEL_38;
  }
  if ( (_DWORD)a2 != 19 )
  {
    switch ( (int)a2 )
    {
      case 17:
        v67 = a3;
        v65 = 0;
        ViewManagerInteropTraceLogging::HandleWindowCreated::Start<HWND__ * &,unsigned long>((ViewManagerInteropTraceLogging::HandleWindowCreated *)&v82);
        if ( !(unsigned int)IsShellManagedWindow(a3, v32)
          || (unsigned int)IsShellFrameWindow(a3)
          || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a3, v48)
          || GetPropW((HWND)a3, L"Shell_Logical_Owner_Window_Prop") )
        {
          goto LABEL_64;
        }
        PropW = (unsigned int)GetPropW((HWND)a3, L"Microsoft.Windows.WindowFactory.ViewId");
        v50 = (ViewEventDispatcher *)&this[-5];
        if ( PropW )
        {
          v51 = ViewEventDispatcher::_HandleWindowCreatedForExistingView(v50, (HWND)a3, PropW);
          if ( v51 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5F1,
              (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
              (const char *)(unsigned int)v51);
            ViewManagerInteropTraceLogging::HandleWindowCreated::~HandleWindowCreated((ViewManagerInteropTraceLogging::HandleWindowCreated *)&v82);
            return 0LL;
          }
          goto LABEL_101;
        }
        v58 = ViewEventDispatcher::_HandleWindowCreatedWithNoView(v50, (HWND)a3);
        if ( v58 >= 0 )
        {
LABEL_101:
          wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v82);
          v82 = &ViewManagerInteropTraceLogging::HandleWindowCreated::`vftable';
          v52 = 1;
          if ( !v92 )
            goto LABEL_102;
          wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
            (__int64)&v82,
            &v68);
          if ( !v92 || *v92 != 1 )
          {
            v52 = 0;
            wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v92);
          }
          if ( v68 )
            ReleaseSRWLockExclusive(v68);
          if ( v52 )
          {
LABEL_102:
            v53 = v85;
            if ( *v85 == 1 )
            {
              v54 = v85[21];
              v66 = v54;
              v55 = 2147942974LL;
              if ( v54 < 0 )
                v55 = (unsigned int)v54;
              if ( (int)v85[18] < 1 )
                __fastfail(7u);
              if ( (int)v85[19] >= 0 )
                v85[19] = v55;
              --v53[18];
              wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
                &v82,
                v53,
                v55);
            }
          }
          if ( v92 )
          {
            if ( _InterlockedExchangeAdd(v92, 0xFFFFFFFF) == 1 )
            {
              v59 = v92;
              v76 = (int *)v92;
              if ( v92 )
              {
                wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>(v92 + 2);
                operator delete((void *)v59);
              }
            }
            v92 = 0LL;
          }
          v76 = &v86;
          if ( Block )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
              free(Block);
            Block = 0LL;
            v91 = 0LL;
          }
          if ( v89 )
          {
            free_0(v88);
            v89 = 0;
          }
          v88 = 0LL;
          if ( v86 == 1 )
          {
            v86 = 2;
            v60 = ViewManagerInteropLogging::Instance();
            _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v60 + 1), v87);
          }
          v86 = 3;
          if ( v84 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v83);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5EC,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v58);
LABEL_64:
        ViewManagerInteropTraceLogging::HandleWindowCreated::~HandleWindowCreated((ViewManagerInteropTraceLogging::HandleWindowCreated *)&v82);
        return 0LL;
      case 21:
        ViewEventDispatcher::_HandleWindowCreated((ViewEventDispatcher *)&this[-5], a3, 1);
        return 0LL;
      case 23:
      case 25:
      case 26:
      case 27:
        break;
      case 31:
      case 36:
      case 38:
        v63 = 0LL;
        v70 = this + 20;
        AcquireSRWLockShared(this + 20);
        v78 = 0LL;
        v6 = 0LL;
        v7 = 0LL;
        if ( !this[30].Ptr )
          goto LABEL_12;
        do
        {
          v8 = (RTL_SRWLOCK *)*((_QWORD *)this[29].Ptr + (_QWORD)v7);
          v9 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v8->Ptr + 26);
          if ( v9 == ViewWrapperBase::GetWindow )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockShared(v8 + 17, &SRWLock);
            v10 = (__int64)v8[26].Ptr;
            if ( SRWLock )
              ReleaseSRWLockShared(SRWLock);
          }
          else
          {
            v10 = (__int64)v9(*((RTL_SRWLOCK **)this[29].Ptr + (_QWORD)v7));
          }
          if ( (ShellManagedWindowHelper *)v10 == a3 )
          {
            v6 = v7;
            v11 = 0;
            goto LABEL_14;
          }
          ++v7;
        }
        while ( v7 < this[30].Ptr );
        v6 = 0LL;
LABEL_12:
        v11 = -2147319765;
LABEL_14:
        if ( v11 < 0 )
          goto LABEL_124;
        v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **))*((_QWORD *)this[29].Ptr + (_QWORD)v6);
        v13 = (**v12)(v12, &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f, &v63);
        v11 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x71C,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
            (const char *)(unsigned int)v13);
        if ( v11 < 0 )
        {
LABEL_124:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x47A,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
            (const char *)(unsigned int)v11);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v70);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v63);
          return (unsigned int)v11;
        }
        if ( this != (RTL_SRWLOCK *)-160LL )
          ReleaseSRWLockShared(this + 20);
        v14 = v63;
        v15 = (void (__fastcall *)(RTL_SRWLOCK *, __int64))*((_QWORD *)v63->Ptr + 30);
        if ( v15 != ViewWrapperBase::HandlePresentationReadinessChange )
        {
          v15(v63, a2);
          goto LABEL_36;
        }
        v16 = v63 + 17;
        AcquireSRWLockExclusive(v63 + 17);
        v79 = v14 + 17;
        v17 = v14 + 31;
        if ( v17->Ptr && !LODWORD(v17[1].Ptr) )
          goto LABEL_34;
        switch ( a2 )
        {
          case 0x1FuLL:
            if ( v17[2].Ptr )
            {
              --v17[2].Ptr;
              ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionRemoved<HWND__ * const &,unsigned __int64 &>(
                v17,
                &v17[2]);
              if ( v17[2].Ptr )
                goto LABEL_28;
              v18 = 8LL;
              break;
            }
            ViewManagerInteropTraceLogging::WindowReadiness_ExtraPositionAcknowledgment<HWND__ * &>(v17);
            goto LABEL_28;
          case 0x24uLL:
            v18 = 4LL;
            break;
          case 0x26uLL:
            v18 = 2LL;
            break;
          default:
LABEL_28:
            if ( v17->Ptr )
            {
              if ( !LODWORD(v17[1].Ptr) )
                WindowReadyState::_WaitForUnfreezeIfNecessary((WindowReadyState *)v17);
              if ( v17->Ptr && !LODWORD(v17[1].Ptr) )
                std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                  (__int64)&v17[5],
                  1);
            }
LABEL_34:
            if ( v16 )
              ReleaseSRWLockExclusive(v16);
LABEL_36:
            v19 = (ViewWrapperBase *)v63;
            if ( !v63 )
              return 0LL;
            v63 = 0LL;
LABEL_38:
            (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v19 + 16LL))(v19);
            return 0LL;
        }
        WindowReadyState::WaitFlags::Clear(&v17[1], v17, v18);
        goto LABEL_28;
      default:
        return 0LL;
    }
  }
  v80 = this + 20;
  AcquireSRWLockExclusive(this + 20);
  *(_QWORD *)v62 = 0LL;
  if ( (unsigned int)IsShellManagedWindow(a3, v28) )
  {
    v73 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( this[30].Ptr )
    {
      while ( 1 )
      {
        v38 = (RTL_SRWLOCK **)((char *)this[29].Ptr + 8 * v37);
        v39 = *v38;
        v40 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)(*v38)->Ptr + 26);
        if ( v40 == ViewWrapperBase::GetWindow )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(v39 + 17, &v71);
          v41 = (__int64)v39[26].Ptr;
          if ( v71 )
            ReleaseSRWLockShared(v71);
        }
        else
        {
          v41 = (__int64)v40(*v38);
        }
        if ( (ShellManagedWindowHelper *)v41 == a3 )
          break;
        v42 = *v38;
        v43 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)(*v38)->Ptr + 27);
        if ( v43 == ViewWrapperBase::GetFrameWindow )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(v42 + 17, &v72);
          v44 = (__int64)v42[27].Ptr;
          if ( v72 )
            ReleaseSRWLockShared(v72);
        }
        else
        {
          v44 = (__int64)v43(*v38);
        }
        if ( (ShellManagedWindowHelper *)v44 == a3 )
          break;
        if ( (PVOID)++v37 >= this[30].Ptr )
        {
          v36 = 0LL;
          goto LABEL_91;
        }
      }
      v36 = v37;
      v45 = 0;
    }
    else
    {
LABEL_91:
      v45 = -2147319765;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v73);
    if ( v45 >= 0 )
    {
      v46 = (__int64 (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this[29].Ptr + v36);
      v47 = (**v46)(v46, &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f, v62);
      if ( v47 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72E,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v47);
    }
  }
  v29 = (__int64)this[23].Ptr;
  v30 = *(_QWORD *)v62;
  if ( v29 != *(_QWORD *)v62 )
  {
    if ( v29 )
    {
      v33 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v29 + 296LL);
      if ( v33 == ViewWrapperBase::SetFocusState )
        ViewWrapperBase::SetFocusState(v29, 0);
      else
        v33(v29, 0);
      v30 = *(_QWORD *)v62;
    }
    if ( v30 )
    {
      v34 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v30 + 296LL);
      if ( v34 == ViewWrapperBase::SetFocusState )
        ViewWrapperBase::SetFocusState(v30, 1);
      else
        v34(v30, 1);
      v30 = *(_QWORD *)v62;
    }
  }
  if ( this[23].Ptr != (PVOID)v30 )
  {
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    v35 = this[23].Ptr;
    this[23].Ptr = (PVOID)v30;
    if ( v35 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v35 + 16LL))(v35);
  }
  this[22].Ptr = a3;
  v31 = *(_QWORD *)v62;
  if ( *(_QWORD *)v62 )
  {
    *(_QWORD *)v62 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  if ( this != (RTL_SRWLOCK *)-160LL )
    ReleaseSRWLockExclusive(this + 20);
  return 0LL;
}
