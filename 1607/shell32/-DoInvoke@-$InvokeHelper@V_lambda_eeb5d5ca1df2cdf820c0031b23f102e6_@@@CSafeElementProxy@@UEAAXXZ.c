/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAXXZ @ 0x180470360
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_eeb5d5ca1df2cdf820c0031b23f102e6_::operator() @ 0x18046F460 (_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper<_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_>::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_eeb5d5ca1df2cdf820c0031b23f102e6_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
