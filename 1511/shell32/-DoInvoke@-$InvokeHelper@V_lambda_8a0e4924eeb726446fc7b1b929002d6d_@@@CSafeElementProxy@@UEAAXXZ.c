/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAXXZ @ 0x180472AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180471BF8 @ 0x180471BF8 (sub_180471BF8.c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_180471BF8((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
