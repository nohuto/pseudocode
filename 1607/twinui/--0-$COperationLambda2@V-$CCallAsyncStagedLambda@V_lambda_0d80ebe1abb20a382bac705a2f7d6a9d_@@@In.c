/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFolder@Storage@2@PEAUIFolderLauncherOptions@System@2@AEBV_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Z @ 0x1802C9498
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIStorageFolder@Storage@1@PEAUIFolderLauncherOptions@System@1@AEBV_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Z @ 0x1802C7C00 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_1802C7C00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Initialize@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUIFolderLauncherOptions@System@2@@Z @ 0x1802C65CC (--$Initialize@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpt.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAC8 (--0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 *v8; // rsi
  __int64 v9; // rax
  int AgileReference; // ebx
  IAgileReference *v11; // rdx
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::`vftable';
  v8 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v9 = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = v9;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a4 + 32);
  *(_BYTE *)(a1 + 68) = *(_BYTE *)(a4 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 72),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  LauncherDesktopProvider::LaunchFolder::LaunchFolder(
    (LauncherDesktopProvider::LaunchFolder *)(a1 + 104),
    (const struct LauncherDesktopProvider::LaunchFolder *)(a4 + 72));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v11 = (IAgileReference *)*v8;
      *v8 = (__int64)ppAgileReference;
      ppAgileReference = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::Initialize<Windows::System::IFolderLauncherOptions>(
                       (__int64 *)(a1 + 24),
                       a3);
  *(_DWORD *)(a1 + 8) = AgileReference;
  return a1;
}
