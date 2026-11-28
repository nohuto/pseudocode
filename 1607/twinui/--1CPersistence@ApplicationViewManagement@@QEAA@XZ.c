/*
 * XREFs of ??1CPersistence@ApplicationViewManagement@@QEAA@XZ @ 0x180274C38
 * Callers:
 *     _CApplicationViewBase::SetVirtualDesktopId_::_1_::dtor$4 @ 0x1801F02FE (_CApplicationViewBase--SetVirtualDesktopId_--_1_--dtor$4.c)
 *     _CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded_::_1_::dtor$6 @ 0x1801F1C41 (_CWinRTApplicationView--v_RefreshEnterpriseIdIfNeeded_--_1_--dtor$6.c)
 *     _CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded_::_1_::dtor$9 @ 0x1801F1C6D (_CWinRTApplicationView--v_RefreshEnterpriseIdIfNeeded_--_1_--dtor$9.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$4 @ 0x1801F379B (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$4.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$5 @ 0x1801F37A7 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$5.c)
 *     _CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy_::_1_::dtor$1 @ 0x1802D646D (_CBrokeredLauncher--CLaunchHelper--_CheckSpecificPolicy_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$4 @ 0x1804A3237 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$4.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$5 @ 0x1804A36EC (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$5.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$3 @ 0x1804A3EAE (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$3.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$4 @ 0x1804A3EBA (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$4.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$5 @ 0x1804A3EC6 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$5.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$3 @ 0x1804A4029 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$3.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$4 @ 0x1804A4035 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$4.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$5 @ 0x1804A4041 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ApplicationViewManagement::CPersistence::~CPersistence(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this);
}
