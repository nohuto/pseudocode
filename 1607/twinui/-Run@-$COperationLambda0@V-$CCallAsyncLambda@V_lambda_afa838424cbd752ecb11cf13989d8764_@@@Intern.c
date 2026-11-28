/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_afa838424cbd752ecb11cf13989d8764_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x1802B5400
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_afa838424cbd752ecb11cf13989d8764_::operator() @ 0x1802B0470 (_lambda_afa838424cbd752ecb11cf13989d8764_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_afa838424cbd752ecb11cf13989d8764_>,Windows::Internal::CNoResult>::Run(
        __int64 a1,
        int a2,
        int a3)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_afa838424cbd752ecb11cf13989d8764_::operator()((__int64 *)(a1 + 8));
  return (unsigned int)a3;
}
