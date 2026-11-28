/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1801C3A88
 * Callers:
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$3 @ 0x1801C092E (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1801C092E.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$7 @ 0x1801C095E (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1801C095E.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$13 @ 0x1801C09A6 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1801C09A6.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$3 @ 0x1801C0CDA (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801C0CDA.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$7 @ 0x1801C0D0A (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801C0D0A.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$13 @ 0x1801C0D52 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801C0D52.c)
 *     __lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1__::_1_::dtor$2 @ 0x1801C35C9 (__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28_ea_1801C35C9.c)
 *     __lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1__::_1_::dtor$6 @ 0x1801C3609 (__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28_ea_1801C3609.c)
 *     __lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6__::_1_::dtor$3 @ 0x1801C3774 (__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--__lambda_94b0e4456fe76bc89fa8d7fcbec895_ea_1801C3774.c)
 *     __lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6__::_1_::dtor$7 @ 0x1801C37B4 (__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--__lambda_94b0e4456fe76bc89fa8d7fcbec895_ea_1801C37B4.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$4 @ 0x1801D1D87 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$7 @ 0x1801D1DAB (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$7.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$12 @ 0x1801D1DE7 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$12.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x18037FAE4 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$4 @ 0x18039A818 (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$4.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x1803B1A48 (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x1803BA901 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0 @ 0x180447E9E (_CSplashScreenUIController--_SetAccessibleName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(
        CMemString<CMemString_PolicyLocalMem> *this)
{
  LocalFree(this->_psz);
}
