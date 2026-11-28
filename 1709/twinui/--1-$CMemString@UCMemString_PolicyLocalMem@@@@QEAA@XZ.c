/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x180347A3C
 * Callers:
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x18034ADF4 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$3 @ 0x180364DB2 (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$3.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x18037C3B5 (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x1803851F5 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0 @ 0x18040B78E (_CSplashScreenUIController--_SetAccessibleName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(
        CMemString<CMemString_PolicyLocalMem> *this)
{
  LocalFree(this->_psz);
}
