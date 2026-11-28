/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180188E28
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18013ADA0 (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x18013AF20 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18013AF44 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     __lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::dtor$16 @ 0x18013B143 (__lambda_ccd58a5af3934af6274dee5937c4f598_--operator()_--_1_--dtor$16.c)
 *     __lambda_6a44a64674190f56c0f85edd0cec3fde_::operator()_::_1_::dtor$3 @ 0x18013B578 (__lambda_6a44a64674190f56c0f85edd0cec3fde_--operator()_--_1_--dtor$3.c)
 *     __lambda_0da2736bdf8a3d8c914f35eacba173de_::operator()_::_1_::dtor$0 @ 0x1801A3835 (__lambda_0da2736bdf8a3d8c914f35eacba173de_--operator()_--_1_--dtor$0.c)
 *     __lambda_1652958c05d4486f35bd3721a23258a7_::operator()_::_1_::dtor$0 @ 0x180263E75 (__lambda_1652958c05d4486f35bd3721a23258a7_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x1802643CC (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()_::_1_::dtor$2 @ 0x180312055 (__lambda_6e512807b7aaedb2e040dc9aceeecb34_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
