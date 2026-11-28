/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z @ 0x1802B53D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::operator() @ 0x1802B02E4 (_lambda_acaaf5df60630dc77739f0d980c419dc_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_acaaf5df60630dc77739f0d980c419dc_>,Windows::Internal::CHSTRINGResult>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_acaaf5df60630dc77739f0d980c419dc_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
