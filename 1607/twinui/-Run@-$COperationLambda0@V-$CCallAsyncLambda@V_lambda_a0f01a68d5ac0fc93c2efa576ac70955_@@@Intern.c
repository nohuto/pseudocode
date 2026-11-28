/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_a0f01a68d5ac0fc93c2efa576ac70955_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1804BD560
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator() @ 0x1804BD1E0 (_lambda_a0f01a68d5ac0fc93c2efa576ac70955_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_a0f01a68d5ac0fc93c2efa576ac70955_>,Windows::Internal::CBasicResult<unsigned char,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator()((const wchar_t **)(a1 + 8), a4);
  return (unsigned int)a3;
}
