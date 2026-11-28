/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180051BB0
 * Callers:
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::ISettingItem__::_1_::dtor$0 @ 0x180057B1B (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--ISettingItem__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::ISettingItem__::_1_::dtor$1 @ 0x180057B27 (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--ISettingItem__--_1_--dtor$1.c)
 *     _CWRLObjectWithGITSite::_CWRLObjectWithGITSite_::_1_::dtor$0 @ 0x18010022E (_CWRLObjectWithGITSite--_CWRLObjectWithGITSite_--_1_--dtor$0.c)
 *     _CLauncherUIMode::QueryService_::_1_::dtor$0 @ 0x18010334B (_CLauncherUIMode--QueryService_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x18010603D (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor$0 @ 0x180107D1A (_CWRLObjectWithGITSite--_GetGITSitePtr_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x180110DD6 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x180110DE2 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     _CMarshaledInterface::CMarshalStream::_CMarshalStream_::_1_::dtor$3 @ 0x1801D4F9B (_CMarshaledInterface--CMarshalStream--_CMarshalStream_--_1_--dtor$3.c)
 *     _CProtocolActivatedEventArgs::QueryService_::_1_::dtor$0 @ 0x1801D769F (_CProtocolActivatedEventArgs--QueryService_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_CreateThreadRef_::_1_::dtor$0 @ 0x1801D89FF (_Windows--Internal--ComTaskPool--CThread--_CreateThreadRef_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$0 @ 0x1801DA1C8 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$1 @ 0x1801DA1D4 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
