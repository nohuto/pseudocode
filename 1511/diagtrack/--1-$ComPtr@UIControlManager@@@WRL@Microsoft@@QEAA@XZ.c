/*
 * XREFs of ??1?$ComPtr@UIControlManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BDECC
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$3 @ 0x18008DC5C (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo_::_1_::dtor$0 @ 0x180090160 (_Microsoft--Diagnostics--CSettingsManager--GetConfigFlightEnablementInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$11 @ 0x180090251 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingMsaIdAndCid_::_1_::dtor$1 @ 0x18009081D (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetFlightingMsaIdAndCid_--_1_--dtor$1.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64____::_1_::dtor$2 @ 0x180090B7A (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Se_ea_180090B7A.c)
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x180091565 (_UtilGetRingName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters_::_1_::dtor$7 @ 0x1800984C0 (_Microsoft--Diagnostics--CSettingsDownloader--GetQueryParameters_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::dtor$0 @ 0x1800BE08D (_Microsoft--Diagnostics--CAuthorizationInfo--GetRingInfoFromFlightSettingsBroker_--_1_--dtor$0.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_1_::dtor$2 @ 0x180105775 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Fo_ea_180105775.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IControlManager>::~ComPtr<IControlManager>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(a1);
}
