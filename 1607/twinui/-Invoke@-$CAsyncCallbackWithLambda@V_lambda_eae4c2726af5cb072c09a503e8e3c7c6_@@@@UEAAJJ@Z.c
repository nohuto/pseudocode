/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAJJ@Z @ 0x180007A30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::Invoke(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 40) + 48LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 48LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL),
    *(unsigned int *)(a1 + 48));
  return 0LL;
}
