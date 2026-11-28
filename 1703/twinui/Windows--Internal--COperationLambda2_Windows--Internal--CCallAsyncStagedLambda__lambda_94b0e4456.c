/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ @ 0x1801C22F4
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions__lambda_94b0e4456fe76bc89fa8d7fcbec895e6___ @ 0x1801C03DC (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1801BEE78 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x1801BEEF4 (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_ @ 0x1801C1874 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_(
        Windows::Storage::IStorageFile *pMarshal1,
        Windows::Storage::IStorageFile *pMarshal2,
        Windows::System::ILauncherOptions *lambda,
        __int64 a4)
{
  int v7; // eax

  pMarshal1->__vftable = (Windows::Storage::IStorageFile_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMarshal1[4],
    a4);
  v7 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
         (Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile> *)&pMarshal1[2],
         pMarshal2);
  LODWORD(pMarshal1[1].__vftable) = v7;
  if ( v7 >= 0 )
    v7 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *)&pMarshal1[3],
           lambda);
  LODWORD(pMarshal1[1].__vftable) = v7;
}
