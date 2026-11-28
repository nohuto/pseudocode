/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x1801781D4
 * Callers:
 *     __lambda_a7200db980514f903faf0c5be2b37ee5_::operator()_::_1_::dtor$0 @ 0x18017E0A9 (__lambda_a7200db980514f903faf0c5be2b37ee5_--operator()_--_1_--dtor$0.c)
 *     __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::dtor$18 @ 0x18017EDC1 (__lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator()_--_1_--dtor$18.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x1801811BC (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x1801811E0 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18018134A (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     __lambda_1652958c05d4486f35bd3721a23258a7_::operator()_::_1_::dtor$0 @ 0x180244521 (__lambda_1652958c05d4486f35bd3721a23258a7_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180244A5D (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_984dad146dbc1aa94bf62103c046d76c_::operator()_::_1_::dtor$3 @ 0x18029B1B8 (__lambda_984dad146dbc1aa94bf62103c046d76c_--operator()_--_1_--dtor$3.c)
 *     __lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()_::_1_::dtor$2 @ 0x1802E4EAE (__lambda_6e512807b7aaedb2e040dc9aceeecb34_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
