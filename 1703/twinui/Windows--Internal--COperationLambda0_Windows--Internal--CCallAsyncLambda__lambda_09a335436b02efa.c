/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_::Run @ 0x1801AE780
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_09a335436b02efae4408c6e316a9aad1_::operator() @ 0x1801A9ACC (_lambda_09a335436b02efae4408c6e316a9aad1_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_::Run(
        Windows::Foundation::DateTime *stage,
        __int64 hr,
        Windows::Internal::CNoResult *result)
{
  if ( (_DWORD)hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_09a335436b02efae4408c6e316a9aad1_::operator()(
                        stage + 1,
                        hr,
                        (Microsoft::WRL::Details::Dummy)result);
  return (unsigned int)result;
}
