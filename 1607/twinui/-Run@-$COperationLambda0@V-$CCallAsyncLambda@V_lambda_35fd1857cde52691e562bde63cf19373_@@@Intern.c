/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_35fd1857cde52691e562bde63cf19373_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z @ 0x1802B5370
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_35fd1857cde52691e562bde63cf19373_::operator() @ 0x1802AFFDC (_lambda_35fd1857cde52691e562bde63cf19373_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_35fd1857cde52691e562bde63cf19373_>,Windows::Internal::CHSTRINGResult>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_35fd1857cde52691e562bde63cf19373_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
