/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CC9D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_ @ 0x1802CABC8 (_lambda_07ac66bd377c69e90a45571538176664_--__lambda_07ac66bd377c69e90a45571538176664_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_07ac66bd377c69e90a45571538176664_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_((Windows::Internal::AsyncWindowOperation *)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
