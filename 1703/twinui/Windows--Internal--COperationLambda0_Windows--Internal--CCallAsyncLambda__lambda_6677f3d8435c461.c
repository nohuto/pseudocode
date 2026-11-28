/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6677f3d8435c461fb27a6599180d5e38____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1803D3F50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6677f3d8435c461fb27a6599180d5e38_::operator() @ 0x1803CCF94 (_lambda_6677f3d8435c461fb27a6599180d5e38_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6677f3d8435c461fb27a6599180d5e38____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_6677f3d8435c461fb27a6599180d5e38_::operator()(
                        (Windows::Internal::CBasicResult<unsigned char,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
