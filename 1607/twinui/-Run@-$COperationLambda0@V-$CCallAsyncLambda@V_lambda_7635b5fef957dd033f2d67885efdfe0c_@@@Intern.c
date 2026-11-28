/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_7635b5fef957dd033f2d67885efdfe0c_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1804BBEA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7635b5fef957dd033f2d67885efdfe0c_::operator() @ 0x1804B4D70 (_lambda_7635b5fef957dd033f2d67885efdfe0c_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_7635b5fef957dd033f2d67885efdfe0c_>,Windows::Internal::CBasicResult<unsigned char,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_7635b5fef957dd033f2d67885efdfe0c_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
