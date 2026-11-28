/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18001A810
 * Callers:
 *     _XWinRT::InterfaceEquals::operator()_Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest__::_1_::dtor$0 @ 0x180087207 (_XWinRT--InterfaceEquals--operator()_Windows--Security--Authentication--OnlineId--IOnlineIdServi.c)
 *     _XWinRT::InterfaceEquals::operator()_Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest__::_1_::dtor$1 @ 0x180087213 (_XWinRT--InterfaceEquals--operator()_Windows--Security--Authentication--OnlineId--I_ea_180087213.c)
 *     _Windows::Internal::ComTaskPool::CThread::_CreateThreadRef_::_1_::dtor$0 @ 0x1800C9C48 (_Windows--Internal--ComTaskPool--CThread--_CreateThreadRef_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$0 @ 0x1800CAE20 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$1 @ 0x1800CAE2C (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$1.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$1 @ 0x1800D3046 (_CDisplayData--_CDisplayData_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$4 @ 0x18011CCA1 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$5 @ 0x18011CCAD (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$5.c)
 *     _CMarshaledInterface::CMarshalStream::_CMarshalStream_::_1_::dtor$3 @ 0x1801C84B3 (_CMarshaledInterface--CMarshalStream--_CMarshalStream_--_1_--dtor$3.c)
 *     _CProtocolActivatedEventArgs::QueryService_::_1_::dtor$0 @ 0x1801CB04F (_CProtocolActivatedEventArgs--QueryService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
