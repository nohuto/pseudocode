/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6d61553ad5aa0eb2119b567b3f9233af____Windows::Internal::CHSTRINGResult_::Run @ 0x1801AE7E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6d61553ad5aa0eb2119b567b3f9233af____Windows::Internal::CHSTRINGResult_::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
