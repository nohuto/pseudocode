/*
 * XREFs of _Mtxdst @ 0x180018188
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x1800FF554 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x18013BFA1 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x18013E134 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$7 @ 0x18013F40C (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$12 @ 0x18013F4AB (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$12.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1801404AF (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x180255127 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x180255EC4 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::_EnterpriseChromeManager_::_1_::dtor$1 @ 0x180255FFD (_EnterpriseChromeManager--_EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$1 @ 0x18030F73C (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18041A84F (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
