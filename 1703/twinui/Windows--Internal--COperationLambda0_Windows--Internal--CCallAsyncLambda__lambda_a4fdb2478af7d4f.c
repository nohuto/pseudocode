/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_a4fdb2478af7d4faaf92e2d16268ccc7____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802FC490
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x1802FB750 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_a4fdb2478af7d4faaf92e2d16268ccc7____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator()(
                        (Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
