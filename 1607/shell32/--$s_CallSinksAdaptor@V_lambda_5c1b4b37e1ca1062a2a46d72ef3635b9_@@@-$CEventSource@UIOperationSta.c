/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_@@@Z @ 0x1803446E4
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
}
