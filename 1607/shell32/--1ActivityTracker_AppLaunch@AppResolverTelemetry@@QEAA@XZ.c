/*
 * XREFs of ??1ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAA@XZ @ 0x1801255E4
 * Callers:
 *     _lambda_225b3f908421449566cd64e57784a50e_::operator() @ 0x180125270 (_lambda_225b3f908421449566cd64e57784a50e_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA668 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall AppResolverTelemetry::ActivityTracker_AppLaunch::~ActivityTracker_AppLaunch(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AppResolverTelemetry::ActivityTracker_AppLaunch::`vftable';
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
