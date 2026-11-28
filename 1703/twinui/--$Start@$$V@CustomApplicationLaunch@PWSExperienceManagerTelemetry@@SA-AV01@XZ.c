/*
 * XREFs of ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x18026EECC
 * Callers:
 *     _lambda_b7c5ad97f5facf7cbe34ab74d34b7888_::operator() @ 0x1802702A0 (_lambda_b7c5ad97f5facf7cbe34ab74d34b7888_--operator().c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x18027206C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026F424 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x180275834 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 */

PWSExperienceManagerTelemetry::CustomApplicationLaunch *__fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *result,
        const char *a2,
        bool a3)
{
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    a2,
    a3);
  result->__vftable = (PWSExperienceManagerTelemetry::CustomApplicationLaunch_vtbl *)PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity(result);
  return result;
}
