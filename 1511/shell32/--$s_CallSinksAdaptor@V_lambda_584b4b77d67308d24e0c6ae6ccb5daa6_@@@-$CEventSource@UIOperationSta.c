/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_@@@Z @ 0x18035A7AC
 * Callers:
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x18035E630 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_>(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
}
