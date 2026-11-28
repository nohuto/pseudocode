/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_42bbaa9e10778c0345acee950b86e7fe___::DoInvoke @ 0x1803E5F00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_42bbaa9e10778c0345acee950b86e7fe_::operator() @ 0x1803E4FBC (_lambda_42bbaa9e10778c0345acee950b86e7fe_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_42bbaa9e10778c0345acee950b86e7fe___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_42bbaa9e10778c0345acee950b86e7fe_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
