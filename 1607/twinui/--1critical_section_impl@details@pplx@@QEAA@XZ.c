/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x180134D04
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x1801ABAD8 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1801EED97 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$1 @ 0x1801EF995 (_CApplicationManager--CApplicationManager_--_1_--dtor$1.c)
 *     _AgileApplicationViewChangeListenerConverter::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801F0C75 (_AgileApplicationViewChangeListenerConverter--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$1 @ 0x1801F2079 (_CImmersiveMode--CImmersiveMode_--_1_--dtor$1.c)
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801F3087 (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$6 @ 0x1801F4DD8 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$6.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x1801F5026 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentRelationshipStore_::_1_::dtor$1 @ 0x1801F5111 (_Windows--Internal--OneCore--ViewEventHandlers--ComponentRelationshipStore--Compone_ea_1801F5111.c)
 *     _CClassicWindowManager::CClassicWindowManager_::_1_::dtor$1 @ 0x1801F6809 (_CClassicWindowManager--CClassicWindowManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1801FAC40 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _CRealmActivationHistory::CRealmActivationHistory_::_1_::dtor$1 @ 0x1801FC136 (_CRealmActivationHistory--CRealmActivationHistory_--_1_--dtor$1.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$1 @ 0x18028D06E (_CApplicationManager--_CApplicationManager_--_1_--dtor$1.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$1 @ 0x180295E73 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$1.c)
 *     _CClassicWindowManager::_CClassicWindowManager_::_1_::dtor$1 @ 0x180296FD9 (_CClassicWindowManager--_CClassicWindowManager_--_1_--dtor$1.c)
 *     _CRealmActivationHistory::_CRealmActivationHistory_::_1_::dtor$1 @ 0x1802A36BA (_CRealmActivationHistory--_CRealmActivationHistory_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x18035104E (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x180351D00 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::_EnterpriseChromeManager_::_1_::dtor$1 @ 0x180351EB9 (_EnterpriseChromeManager--_EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$2 @ 0x1803C22D8 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$1 @ 0x18041C788 (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
