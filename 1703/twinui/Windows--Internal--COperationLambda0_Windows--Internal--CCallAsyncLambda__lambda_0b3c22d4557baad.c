/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_0b3c22d4557baadd561146870ec5a239____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1801AE7B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_0b3c22d4557baadd561146870ec5a239____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_0b3c22d4557baadd561146870ec5a239_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
