/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4108336522c3bc5834e721fe91fda3d1____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802F9BF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802F8D54 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4108336522c3bc5834e721fe91fda3d1____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_4108336522c3bc5834e721fe91fda3d1_::operator()(
                        (Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
