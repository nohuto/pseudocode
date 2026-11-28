/*
 * XREFs of ??1?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ @ 0x1800D2F84
 * Callers:
 *     _Windows::Internal::ComTaskPool::CRemoteReleaseStub::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800BE05B (_Windows--Internal--ComTaskPool--CRemoteReleaseStub--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::CThread::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800BE1C7 (_Windows--Internal--ComTaskPool--CThread--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$0 @ 0x1800D303A (_CDisplayData--_CDisplayData_--_1_--dtor$0.c)
 *     ??_G?$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801BC2B0 (--_G-$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _CMarshaledInterface::CMarshalStream::_CMarshalStream_::_1_::dtor$0 @ 0x1801C8487 (_CMarshaledInterface--CMarshalStream--_CMarshalStream_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x180234257 (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$0 @ 0x1802344EE (_CWcmListener--_CWcmListener_--_1_--dtor$0.c)
 *     ??_GComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@12@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8456@EAAJPEAUIInspectable@@1@Z@Z@UEAAPEAXI@Z @ 0x180265860 (--_GComObject@-1---$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySetti.c)
 *     ??_E?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18026F630 (--_E-$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::~ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
