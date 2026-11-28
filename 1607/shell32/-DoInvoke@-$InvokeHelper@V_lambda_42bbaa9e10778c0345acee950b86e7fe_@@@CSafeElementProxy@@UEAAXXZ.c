/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@UEAAXXZ @ 0x180470320
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_42bbaa9e10778c0345acee950b86e7fe_::operator() @ 0x18046F348 (_lambda_42bbaa9e10778c0345acee950b86e7fe_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_42bbaa9e10778c0345acee950b86e7fe_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_42bbaa9e10778c0345acee950b86e7fe_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
