/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@UEAAPEAXI@Z @ 0x1804C72F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_ @ 0x1804C70A8 (_lambda_4b52c297514503922703149595c959d6_--__lambda_4b52c297514503922703149595c959d6_.c)
 */

_QWORD *__fastcall UIThreadInvoker::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_((__int64)(a1 + 1));
  *a1 = &UIThreadInvoker::IInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
