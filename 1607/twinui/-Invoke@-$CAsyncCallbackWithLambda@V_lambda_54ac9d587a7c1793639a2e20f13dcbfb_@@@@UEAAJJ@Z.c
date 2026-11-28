/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@UEAAJJ@Z @ 0x1802A6EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_54ac9d587a7c1793639a2e20f13dcbfb_>::Invoke(__int64 a1)
{
  __int64 v2; // rax

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(v2 + 136) )
    (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(v2 + 128) + 72LL))(**(_QWORD **)(v2 + 128));
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
