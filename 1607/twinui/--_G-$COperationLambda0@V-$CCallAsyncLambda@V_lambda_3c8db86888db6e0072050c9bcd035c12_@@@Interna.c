/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_3c8db86888db6e0072050c9bcd035c12_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B08B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::__lambda_3c8db86888db6e0072050c9bcd035c12_ @ 0x1802AF8B4 (_lambda_3c8db86888db6e0072050c9bcd035c12_--__lambda_3c8db86888db6e0072050c9bcd035c12_.c)
 */

LPVOID *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_3c8db86888db6e0072050c9bcd035c12_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        LPVOID *a1,
        char a2)
{
  lambda_3c8db86888db6e0072050c9bcd035c12_::__lambda_3c8db86888db6e0072050c9bcd035c12_(a1 + 1);
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
