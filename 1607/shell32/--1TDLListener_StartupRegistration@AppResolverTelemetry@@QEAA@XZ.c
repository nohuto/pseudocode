/*
 * XREFs of ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180081C48
 * Callers:
 *     _lambda_43d501189a5ee336f4416eeede688869_::operator() @ 0x180081968 (_lambda_43d501189a5ee336f4416eeede688869_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall AppResolverTelemetry::TDLListener_StartupRegistration::~TDLListener_StartupRegistration(
        AppResolverTelemetry::TDLListener_StartupRegistration *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TDLListener_StartupRegistration::`vftable';
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
