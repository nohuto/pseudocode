/*
 * XREFs of _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_ @ 0x1802CABF0
 * Callers:
 *     ??1?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@QEAA@XZ @ 0x1802CB308 (--1-$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@QEAA@.c)
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCA20 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_0d80ebe1abb20a382bac705a2f7d6a9d____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1802CCAC1 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1802CCAC1.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$11 @ 0x1802D898C (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$11.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1802CB6C4 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_(LPVOID *a1)
{
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 9));
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 5));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 3);
  LocalFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
