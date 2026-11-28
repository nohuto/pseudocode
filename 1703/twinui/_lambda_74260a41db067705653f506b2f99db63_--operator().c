/*
 * XREFs of _lambda_74260a41db067705653f506b2f99db63_::operator() @ 0x1801C4DAC
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1801CCE00 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncStagedLambda__lambda_74260a41d.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33@Z @ 0x1801C2C48 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9A08 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall lambda_74260a41db067705653f506b2f99db63_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  HRESULT v5; // ebx
  const _GUID *v8; // rdx
  int WindowData; // ebx
  __int64 v10; // rcx
  bool fIsCallerAppContainer; // r14
  Windows::System::ILauncherOptions *pOptions; // rsi
  IDisableWindow *pDisableWindow; // rbp
  void *hCallerToken; // rdi
  bool fCallerHasIntranetCapability; // bl
  const wchar_t *StringRawBuffer; // rax
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+70h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+100h] [rbp+8h] BYREF

  v5 = (int)result;
  if ( hr == Wait && (int)result >= 0 )
  {
    spDisable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)stage,
                   v8,
                   (void **)&spDisable.ptr_);
    if ( WindowData >= 0 )
    {
      v10 = *(_QWORD *)(stage + 40);
      fIsCallerAppContainer = (*(_BYTE *)(v10 + 88) & 2) != 0;
      pOptions = *(Windows::System::ILauncherOptions **)(v10 + 104);
      pDisableWindow = spDisable.ptr_;
      hCallerToken = *(void **)(v10 + 96);
      fCallerHasIntranetCapability = *(_BYTE *)(v10 + 88) & 1;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 72), 0LL);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        &launchHelper,
        0LL,
        0,
        StringRawBuffer,
        *(PROCESS_UICONTEXT *)(stage + 32),
        fCallerHasIntranetCapability,
        hCallerToken,
        pDisableWindow,
        pOptions,
        0LL,
        fIsCallerAppContainer,
        1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     &launchHelper,
                     *(Windows::Foundation::IUriRuntimeClass **)(*(_QWORD *)(stage + 40) + 112LL));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._spFallbackUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pOptions);
    }
    *(_BYTE *)(a4 + 16) = WindowData >= 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)stage,
           hr,
           v5,
           (const Windows::Internal::CResultBase *)a4);
}
