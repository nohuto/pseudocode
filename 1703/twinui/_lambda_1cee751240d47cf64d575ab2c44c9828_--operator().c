/*
 * XREFs of _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run @ 0x1801CCEF0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CCEF0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9D08 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BDC44 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801BF154 (--$LaunchFromLockScreen@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@Launc.c)
 *     ??$LaunchUriRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801BF21C (--$LaunchUriRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherD.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF780 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1801BF780.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33@Z @ 0x1801C2C48 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1801C5DA0 (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801C8D38 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9A08 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1801CA21C (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x1801CA61C (-IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801CB668 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 */

// Hidden C++ exception states: #wind=8
HRESULT __fastcall lambda_1cee751240d47cf64d575ab2c44c9828_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Foundation::IUriRuntimeClass *pUri,
        ILockAppHostLauncherInterop *pOptions,
        Windows::System::ILauncherOptions *result,
        Windows::Internal::CResultBase *a6)
{
  HRESULT v7; // ebx
  Windows::Internal::AsyncStage hstr; // r13d
  const Windows::Internal::CResultBase *v10; // rax
  char ptr; // r15
  LauncherDesktopProvider::LaunchUri *v12; // r14
  HRESULT IsCallerRunningOnLock; // ebx
  Microsoft::WRL::Details::Dummy v14; // r8
  const wchar_t *v15; // rdx
  __int64 v16; // rax
  const _GUID *v17; // rdx
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+68h] [rbp-A0h] BYREF
  HWND__ *phwnd; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::Wrappers::HString scheme; // [rsp+78h] [rbp-90h]
  Microsoft::WRL::Wrappers::HString targetPFN; // [rsp+80h] [rbp-88h] BYREF
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  HSTRING__ *arg2; // [rsp+90h] [rbp-78h] BYREF
  CLockScreenInterop lockScreenInterop; // [rsp+98h] [rbp-70h] BYREF
  CLockScreenInterop v26; // [rsp+A0h] [rbp-68h] BYREF
  Windows::Internal::CResultBase *v27; // [rsp+A8h] [rbp-60h]
  Windows::System::ILauncherOptions *arg5[2]; // [rsp+B0h] [rbp-58h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+C0h] [rbp-48h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+110h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+178h] [rbp+70h] BYREF

  arg5[1] = (Windows::System::ILauncherOptions *)-2LL;
  v7 = (int)pUri;
  hstr = hr;
  LODWORD(scheme.hstr_) = hr;
  lockScreenInterop._lockLauncherInterop.ptr_ = pOptions;
  arg5[0] = result;
  v10 = a6;
  v27 = a6;
  if ( hr == Wait )
  {
    ptr = 0;
    if ( (int)pUri >= 0 )
    {
      v12 = (LauncherDesktopProvider::LaunchUri *)(stage + 80);
      wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(stage + 80),
        (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
      string = 0LL;
      if ( result )
      {
        WindowsDeleteString(string);
        string = 0LL;
        result->get_PreferredApplicationPackageFamilyName(result, &string);
      }
      WindowsDeleteString(0LL);
      targetPFN.hstr_ = 0LL;
      ((void (__fastcall *)(ILockAppHostLauncherInterop *, Microsoft::WRL::Wrappers::HString *))pOptions->__vftable[2].RequestUnlockToActivate)(
        pOptions,
        &targetPFN);
      v26._lockLauncherInterop.ptr_ = 0LL;
      IsCallerRunningOnLock = CLockScreenInterop::Initialize(&v26);
      LOBYTE(spDisable.ptr_) = 0;
      if ( IsCallerRunningOnLock >= 0 )
      {
        phwnd = 0LL;
        if ( Windows::Internal::AsyncWindowOperation::GetOwner(
               (Windows::Internal::AsyncWindowOperation *)(stage + 40),
               &phwnd) >= 0 )
        {
          v15 = *(const wchar_t **)(stage + 16);
          if ( v15 )
          {
            IsCallerRunningOnLock = CLockScreenInterop::IsCallerRunningOnLock(
                                      &v26,
                                      v15,
                                      (unsigned __int64)phwnd,
                                      (bool *)&spDisable);
            ptr = (char)spDisable.ptr_;
          }
        }
        if ( IsCallerRunningOnLock >= 0 )
        {
          phwnd = 0LL;
          if ( ptr )
          {
            LOBYTE(spDisable.ptr_) = (__int64)spDisable.ptr_ & 0xF8 | *(_BYTE *)(stage + 36) & 1 | (2
                                                                                                  * (*(_BYTE *)(stage + 72) & 1));
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v31,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)(stage + 16),
              v14);
            arg2 = *(HSTRING__ **)(v16 + 24);
            IsCallerRunningOnLock = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> >)&phwnd,
                                      (Windows::Foundation::IUriRuntimeClass **)&lockScreenInterop,
                                      &arg2,
                                      (PendingLaunchConfiguration *)&spDisable,
                                      (CAutoHandle<void *> *)(stage + 24),
                                      arg5);
            v31.hstr_ = 0LL;
            if ( IsCallerRunningOnLock >= 0 )
            {
              lockScreenInterop._lockLauncherInterop.ptr_ = (ILockAppHostLauncherInterop *)WindowsGetStringRawBuffer(
                                                                                             string,
                                                                                             0LL);
              arg2 = (HSTRING__ *)WindowsGetStringRawBuffer(targetPFN.hstr_, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v12,
                (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 16),
                (const wchar_t **)&arg2,
                (const wchar_t **)&lockScreenInterop);
              IsCallerRunningOnLock = CLockScreenInterop::CacheLaunchRequest(&v26, (IUnknown *)phwnd);
            }
            Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *)&phwnd);
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&phwnd);
            IsCallerRunningOnLock = Windows::Internal::AsyncWindowOperation::GetWindowData(
                                      (Windows::Internal::AsyncWindowOperation *)(stage + 40),
                                      v17,
                                      (void **)&phwnd);
            if ( IsCallerRunningOnLock >= 0 )
            {
              CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
                (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
                *(HSTRING__ **)(*(_QWORD *)stage + 8LL),
                *(_DWORD *)(stage + 8),
                *(const wchar_t **)(stage + 16),
                *(PROCESS_UICONTEXT *)(stage + 32),
                *(_BYTE *)(stage + 36),
                *(void **)(stage + 24),
                (IDisableWindow *)phwnd,
                result,
                0LL,
                *(_BYTE *)(stage + 72),
                0);
              lockScreenInterop._lockLauncherInterop.ptr_ = (ILockAppHostLauncherInterop *)WindowsGetStringRawBuffer(
                                                                                             string,
                                                                                             0LL);
              arg2 = (HSTRING__ *)WindowsGetStringRawBuffer(targetPFN.hstr_, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchUriRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v12,
                (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 16),
                (const wchar_t **)&arg2,
                (const wchar_t **)&lockScreenInterop);
              IsCallerRunningOnLock = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                                        (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
                                        (Windows::Foundation::IUriRuntimeClass *)pOptions);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._fCallerHasIntranetCapability);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pFolderOptions);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&phwnd);
          }
        }
        hstr = (Windows::Internal::AsyncStage)scheme.hstr_;
      }
      LODWORD(v27[1]._wpAsyncInfo) = (unsigned int)IsCallerRunningOnLock >> 31;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v12,
        IsCallerRunningOnLock);
      v7 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v26);
      WindowsDeleteString(targetPFN.hstr_);
      targetPFN.hstr_ = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
      v10 = v27;
    }
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 40),
           hstr,
           v7,
           v10);
}
