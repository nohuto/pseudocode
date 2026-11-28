/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B0900
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_ @ 0x1802AF8DC (_lambda_acaaf5df60630dc77739f0d980c419dc_--__lambda_acaaf5df60630dc77739f0d980c419dc_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_acaaf5df60630dc77739f0d980c419dc_>,Windows::Internal::CHSTRINGResult>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
