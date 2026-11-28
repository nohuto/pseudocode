/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_35fd1857cde52691e562bde63cf19373_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B0860
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_ @ 0x1802AF878 (_lambda_35fd1857cde52691e562bde63cf19373_--__lambda_35fd1857cde52691e562bde63cf19373_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_35fd1857cde52691e562bde63cf19373_>,Windows::Internal::CHSTRINGResult>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
