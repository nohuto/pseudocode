/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIUriRuntimeClass@Foundation@2@PEAUILauncherOptions@System@2@AEBV_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Z @ 0x1802C9614
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIUriRuntimeClass@41@PEAUILauncherOptions@System@1@AEBV_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Z @ 0x1802C7CA8 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIU.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1802C6664 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x1802C6794 (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchUri@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAF0 (--0LaunchUri@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3db657fc9bb01e9bd159befc540be7c5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3db657fc9bb01e9bd159befc540be7c5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 v8; // rax
  int v9; // eax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3db657fc9bb01e9bd159befc540be7c5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v8 = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = v8;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a4 + 16);
  *(_BYTE *)(a1 + 52) = *(_BYTE *)(a4 + 20);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 56),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 24));
  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a4 + 56);
  LauncherDesktopProvider::LaunchUri::LaunchUri(
    (LauncherDesktopProvider::LaunchUri *)(a1 + 96),
    (const struct LauncherDesktopProvider::LaunchUri *)(a4 + 64));
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::Initialize<Windows::Foundation::IUriRuntimeClass>(
         (__int64 *)(a1 + 16),
         a2);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (__int64 *)(a1 + 24),
           a3);
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}
