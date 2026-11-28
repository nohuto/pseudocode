/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004D3F0
 * Callers:
 *     _Windows::Internal::ComTaskPool::CThread::_CreateThreadRef_::_1_::dtor$0 @ 0x1800C557F (_Windows--Internal--ComTaskPool--CThread--_CreateThreadRef_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$0 @ 0x1800C664C (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$1 @ 0x1800C6658 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$1.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$1 @ 0x1800D83CE (_CDisplayData--_CDisplayData_--_1_--dtor$1.c)
 *     _CWRLObjectWithGITSite::CWRLObjectWithGITSite_::_1_::dtor$0 @ 0x1801107BD (_CWRLObjectWithGITSite--CWRLObjectWithGITSite_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::_CWRLObjectWithGITSite_::_1_::dtor$0 @ 0x1801111EA (_CWRLObjectWithGITSite--_CWRLObjectWithGITSite_--_1_--dtor$0.c)
 *     _CLauncherUIMode::QueryService_::_1_::dtor$0 @ 0x1801151AB (_CLauncherUIMode--QueryService_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x18011BC9D (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     _CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor$0 @ 0x18011EBA2 (_CWRLObjectWithGITSite--_GetGITSitePtr_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$4 @ 0x180129A65 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$5 @ 0x180129A71 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$5.c)
 *     _CMarshaledInterface::CMarshalStream::_CMarshalStream_::_1_::dtor$3 @ 0x1801F5C43 (_CMarshaledInterface--CMarshalStream--_CMarshalStream_--_1_--dtor$3.c)
 *     _CProtocolActivatedEventArgs::QueryService_::_1_::dtor$0 @ 0x1801F856F (_CProtocolActivatedEventArgs--QueryService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
