/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x180272828
 * Callers:
 *     _CSplashScreenUIController::AppNameLoaded_::_1_::dtor$0 @ 0x1801F3D0E (_CSplashScreenUIController--AppNameLoaded_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$3 @ 0x1802C8350 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1802C8350.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$7 @ 0x1802C8380 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1802C8380.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$12 @ 0x1802C83BC (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1802C83BC.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$3 @ 0x1802C8690 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1802C8690.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$7 @ 0x1802C86C0 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1802C86C0.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$12 @ 0x1802C86FC (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1802C86FC.c)
 *     __lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d__::_1_::dtor$2 @ 0x1802CAC6D (__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a_ea_1802CAC6D.c)
 *     __lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d__::_1_::dtor$6 @ 0x1802CACAD (__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a_ea_1802CACAD.c)
 *     __lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a__::_1_::dtor$2 @ 0x1802CADC5 (__lambda_f1ff091153a998017ed5ad603ecc5a9a_--__lambda_f1ff091153a998017ed5ad603ecc5a_ea_1802CADC5.c)
 *     __lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a__::_1_::dtor$6 @ 0x1802CAE05 (__lambda_f1ff091153a998017ed5ad603ecc5a9a_--__lambda_f1ff091153a998017ed5ad603ecc5a_ea_1802CAE05.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$4 @ 0x1802D8938 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$7 @ 0x1802D895C (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$7.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$12 @ 0x1802D8998 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$12.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x180464C2C (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$4 @ 0x1804803E6 (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$4.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x180498520 (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x1804A1276 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
