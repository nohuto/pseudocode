/*
 * XREFs of _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801CD1A0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CD1A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9D08 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801BEFEC (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33@Z @ 0x1801C2C48 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9A08 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CA68C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 */

// Hidden C++ exception states: #wind=5
HRESULT __fastcall lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Storage::IStorageFile *pStorageFile,
        Windows::System::ILauncherOptions *pOptions,
        Windows::System::ILauncherOptions *result,
        __int64 a6)
{
  HRESULT v7; // ebx
  __int64 v10; // r13
  LauncherDesktopProvider::LaunchFiles *v11; // r15
  const _GUID *v12; // rdx
  HRESULT WindowData; // ebx
  Windows::System::ILauncherOptions *v14; // rsi
  HRESULT v15; // eax
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> pDisableWindow; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *TargetPackageFamilyName; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *Extension[2]; // [rsp+80h] [rbp-88h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+90h] [rbp-78h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+170h] [rbp+68h]
  Microsoft::WRL::Wrappers::HString extension; // [rsp+178h] [rbp+70h] BYREF

  Extension[1] = (wchar_t *)-2LL;
  v7 = (int)pStorageFile;
  v10 = a6;
  if ( hr == Wait && (int)pStorageFile >= 0 )
  {
    v11 = (LauncherDesktopProvider::LaunchFiles *)(stage + 80);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(stage + 80),
      (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
    pDisableWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pDisableWindow);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(stage + 48),
                   v12,
                   (void **)&pDisableWindow.ptr_);
    if ( WindowData >= 0 )
    {
      spDisable.ptr_ = 0LL;
      v14 = result;
      if ( result )
      {
        WindowsDeleteString((HSTRING)spDisable.ptr_);
        spDisable.ptr_ = 0LL;
        v15 = v14->get_PreferredApplicationPackageFamilyName(v14, (HSTRING__ **)&spDisable);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x2D0u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
      }
      extension.hstr_ = 0LL;
      if ( pOptions )
      {
        WindowsDeleteString(extension.hstr_);
        extension.hstr_ = 0LL;
        v16 = pOptions->get_TreatAsUntrusted(pOptions, (unsigned __int8 *)&extension);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x2D6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      }
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
        *(HSTRING__ **)(*(_QWORD *)stage + 8LL),
        0,
        *(const wchar_t **)(stage + 8),
        *(PROCESS_UICONTEXT *)(stage + 40),
        *(_BYTE *)(stage + 44),
        *(void **)(stage + 32),
        (IDisableWindow *)pDisableWindow.ptr_,
        v14,
        0LL,
        1,
        0);
      TargetPackageFamilyName = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)spDisable.ptr_, 0LL);
      Extension[0] = (wchar_t *)WindowsGetStringRawBuffer(extension.hstr_, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8),
        (const wchar_t **)Extension,
        (const wchar_t **)&TargetPackageFamilyName);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFile(
                     (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
                     (Windows::Storage::IStorageFile *)pOptions,
                     *(const wchar_t **)(stage + 16),
                     *(const wchar_t **)(stage + 24));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._fCallerHasIntranetCapability);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pFolderOptions);
      WindowsDeleteString(extension.hstr_);
      extension.hstr_ = 0LL;
      WindowsDeleteString((HSTRING)spDisable.ptr_);
      spDisable.ptr_ = 0LL;
    }
    *(_DWORD *)(v10 + 16) = (unsigned int)WindowData >> 31;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      WindowData);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pDisableWindow);
    if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 48),
           hr,
           v7,
           (const Windows::Internal::CResultBase *)v10);
}
