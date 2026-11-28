/*
 * XREFs of CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::Invoke @ 0x18041EC70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::Invoke(__int64 hr)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(hr + 40) + 48LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(hr + 40) + 48LL),
    *(_QWORD *)(*(_QWORD *)(hr + 40) + 40LL),
    *(unsigned int *)(hr + 48));
  return 0LL;
}
