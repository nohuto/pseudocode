/*
 * XREFs of sub_18023DC80 @ 0x18023DC80
 * Callers:
 *     ??$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@Z @ 0x18023D10C (--$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18023DC80(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
