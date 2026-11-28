/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1802D3D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_07ac66bd377c69e90a45571538176664_>,Windows::Internal::CBasicResult<unsigned char,0>>::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  return lambda_07ac66bd377c69e90a45571538176664_::operator()(
           (Windows::Internal::AsyncWindowOperation *)(a1 + 8),
           a2,
           a3,
           a4);
}
