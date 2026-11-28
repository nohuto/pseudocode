/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_4108336522c3bc5834e721fe91fda3d1_@@@Internal@Windows@@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Z @ 0x180406A20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x180405A5C (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_4108336522c3bc5834e721fe91fda3d1_>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_4108336522c3bc5834e721fe91fda3d1_::operator()((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
