/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180049DB0
 * Callers:
 *     _CWRLObjectWithGITSite::_CWRLObjectWithGITSite_::_1_::dtor$0 @ 0x1800F0162 (_CWRLObjectWithGITSite--_CWRLObjectWithGITSite_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x180116C69 (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor$0 @ 0x180119706 (_CWRLObjectWithGITSite--_GetGITSitePtr_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x180123306 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x180123312 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$5 @ 0x18017D605 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_18017D605.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$6 @ 0x18017D611 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_18017D611.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$10 @ 0x18017E4FC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$11 @ 0x18017E508 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$11.c)
 *     _Windows::Internal::ComTaskPool::CThread::_CreateThreadRef_::_1_::dtor$0 @ 0x1801A9F03 (_Windows--Internal--ComTaskPool--CThread--_CreateThreadRef_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$0 @ 0x1801AB6B8 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$1 @ 0x1801AB6C4 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$1.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$0 @ 0x18021C3A0 (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$1 @ 0x18021C3AC (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
