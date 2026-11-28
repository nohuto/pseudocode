/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_3c8db86888db6e0072050c9bcd035c12_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1802B53A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_3c8db86888db6e0072050c9bcd035c12_>,Windows::Internal::CBasicResult<unsigned char,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        IUnknown **a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_3c8db86888db6e0072050c9bcd035c12_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
