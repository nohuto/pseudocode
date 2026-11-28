/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_03b3fdfd46fdb5f4f65f1948e2841a48____Windows::Internal::CHSTRINGResult_::Run @ 0x1801AE750
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_03b3fdfd46fdb5f4f65f1948e2841a48____Windows::Internal::CHSTRINGResult_::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
