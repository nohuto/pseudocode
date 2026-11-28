/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@UEAA@XZ @ 0x1801A62D0
 * Callers:
 *     _TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180094BDA (_TabletModeAvailabilityEvents--TabletModeAvailabilityEventListener--_scalar_deleting_destructor_.c)
 *     _Windows::Internal::ComTaskPool::CRemoteReleaseStub::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801A6F51 (_Windows--Internal--ComTaskPool--CRemoteReleaseStub--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x180204DA9 (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 *     ??_E?$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180236B80 (--_E-$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
