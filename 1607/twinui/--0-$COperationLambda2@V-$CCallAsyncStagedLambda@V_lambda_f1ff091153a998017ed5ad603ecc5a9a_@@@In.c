/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Z @ 0x1802C9984
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Windows@@W4LaunchFileStatus@System@3@VComTaskPoolHandler@23@UIStorageFile@Storage@3@UILauncherOptions@53@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@1@W4TrustLevel@@PEAUIStorageFile@Storage@1@PEAUILauncherOptions@System@1@AEBV_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Z @ 0x1802C7DFC (--$MakeStagedAsyncOperation@V-$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Wind.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1802C6664 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x1802C66FC (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAA0 (--0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_f1ff091153a998017ed5ad603ecc5a9a_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_f1ff091153a998017ed5ad603ecc5a9a_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 v8; // rax
  int v9; // eax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_f1ff091153a998017ed5ad603ecc5a9a_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = v8;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a4 + 32);
  *(_BYTE *)(a1 + 68) = *(_BYTE *)(a4 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 72),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  LauncherDesktopProvider::LaunchFiles::LaunchFiles(
    (LauncherDesktopProvider::LaunchFiles *)(a1 + 104),
    (const struct LauncherDesktopProvider::LaunchFiles *)(a4 + 72));
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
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
