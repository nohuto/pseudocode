/*
 * XREFs of _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1801CCFD0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CCFD0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9D08 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1801BF0B4 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33@Z @ 0x1801C2C48 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9A08 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801CABAC (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Storage::IStorageFolder *pStorageFolder,
        Windows::Storage::IStorageFolder *pOptions,
        Windows::System::IFolderLauncherOptions *result,
        __int64 a6)
{
  HRESULT v7; // edi
  __int64 v10; // r15
  LauncherDesktopProvider::LaunchFolder *v11; // rsi
  const _GUID *v12; // rdx
  HRESULT WindowData; // edi
  const wchar_t *v14; // r9
  wil::ActivityThreadWatcher continuation; // [rsp+70h] [rbp-98h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+C0h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+158h] [rbp+50h] BYREF

  v7 = (int)pStorageFolder;
  v10 = a6;
  if ( hr == Wait && (int)pStorageFolder >= 0 )
  {
    v11 = (LauncherDesktopProvider::LaunchFolder *)(stage + 72);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(stage + 72),
      (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
    spDisable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(stage + 40),
                   v12,
                   (void **)&spDisable.ptr_);
    if ( WindowData >= 0 )
    {
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
        0LL,
        0,
        *(const wchar_t **)stage,
        *(PROCESS_UICONTEXT *)(stage + 32),
        *(_BYTE *)(stage + 36),
        *(void **)(stage + 24),
        spDisable.ptr_,
        0LL,
        result,
        1,
        0);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
        v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)stage);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                     (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
                     pOptions,
                     *(const wchar_t **)(stage + 8),
                     v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._fCallerHasIntranetCapability);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pFolderOptions);
    }
    *(_BYTE *)(v10 + 16) = WindowData >= 0;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      WindowData);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
    if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 40),
           hr,
           v7,
           (const Windows::Internal::CResultBase *)v10);
}
