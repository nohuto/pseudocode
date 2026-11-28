/*
 * XREFs of ??_E?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z @ 0x18052F510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAA@XZ @ 0x18052F230 (--1-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAA@XZ.c)
 */

void *__fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::~CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
