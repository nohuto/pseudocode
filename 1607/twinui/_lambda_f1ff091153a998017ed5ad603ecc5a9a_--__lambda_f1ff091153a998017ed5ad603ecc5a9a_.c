/*
 * XREFs of _lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a_ @ 0x1802CAD48
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802C8090 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$11 @ 0x1802C83B0 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1802C83B0.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$11 @ 0x1802C86F0 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1802C86F0.c)
 *     ??1?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@QEAA@XZ @ 0x1802CB320 (--1-$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@QEAA@.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCC60 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_f0675afadab93eb0308d9816c83cddb5____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1802CCD01 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1802CCD01.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCD20 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_f1ff091153a998017ed5ad603ecc5a9a____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1802CCDC1 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1802CCDC1.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x1802CB698 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a_(LPVOID *a1)
{
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)(a1 + 9));
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 5));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 3);
  LocalFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
