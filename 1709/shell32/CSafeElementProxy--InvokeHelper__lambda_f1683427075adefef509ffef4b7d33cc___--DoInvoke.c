/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___::DoInvoke @ 0x1803E5F60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::operator() @ 0x1803E516C (_lambda_f1683427075adefef509ffef4b7d33cc_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___::DoInvoke(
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
