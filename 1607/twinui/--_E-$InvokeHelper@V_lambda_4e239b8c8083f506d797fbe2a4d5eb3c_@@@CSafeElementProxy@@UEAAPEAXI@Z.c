/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804EF5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804EF448 (--1-$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::~InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
