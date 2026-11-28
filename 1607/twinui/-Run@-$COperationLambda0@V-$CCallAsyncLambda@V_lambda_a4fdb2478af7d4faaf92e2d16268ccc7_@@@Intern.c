/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_@@@Internal@Windows@@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Z @ 0x180409550
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x180408674 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator()((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
