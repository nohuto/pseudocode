/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804703A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::operator() @ 0x18046F504 (_lambda_f1683427075adefef509ffef4b7d33cc_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_f1683427075adefef509ffef4b7d33cc_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
