/*
 * XREFs of ??_E?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z @ 0x180466E70
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___ @ 0x180466BF4 (CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___--_CDCompBatchAnimationC.c)
 */

CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > *__fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::`vector deleting destructor'(
        CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > *this,
        char a2)
{
  CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
