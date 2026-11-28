/*
 * XREFs of ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805C5B48
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB4B0 (--$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802EB560 (--$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@Q.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180571480 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ??0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ @ 0x1805C5910 (--0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ.c)
 *     ??$RuntimeClassInitialize@IV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Z @ 0x1805D2408 (--$RuntimeClassInitialize@IV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(
        __int64 *a1,
        char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
