/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180272A4C
 * Callers:
 *     __lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator()_::_1_::dtor$6 @ 0x1801F31C9 (__lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator()_--_1_--dtor$6.c)
 *     __lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator()_::_1_::dtor$16 @ 0x1801F338A (__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator()_--_1_--dtor$16.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x1801F34AD (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x1801F34D1 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1801F361B (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     __lambda_30c22746bf3d385cc821cfc212caab06_::operator()_::_1_::dtor$0 @ 0x180289049 (__lambda_30c22746bf3d385cc821cfc212caab06_--operator()_--_1_--dtor$0.c)
 *     _CImmersiveApp::QueryService_::_1_::dtor$0_0 @ 0x1802A79BB (_CImmersiveApp--QueryService_--_1_--dtor$0_0.c)
 *     _EdpHelpers::GetEnterpriseIdForWindow_::_1_::dtor$0 @ 0x1802BE90F (_EdpHelpers--GetEnterpriseIdForWindow_--_1_--dtor$0.c)
 *     __lambda_1652958c05d4486f35bd3721a23258a7_::operator()_::_1_::dtor$0 @ 0x180362423 (__lambda_1652958c05d4486f35bd3721a23258a7_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180362924 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_c82fda0345a04800e408c63c25663ec5_::operator()_::_1_::dtor$3 @ 0x1803C3AD9 (__lambda_c82fda0345a04800e408c63c25663ec5_--operator()_--_1_--dtor$3.c)
 *     __lambda_54e0533fccc961162bc9dd2a914bb992_::operator()_::_1_::dtor$2 @ 0x18041F2CD (__lambda_54e0533fccc961162bc9dd2a914bb992_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
