/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_@@@details@wil@@QEAA@XZ @ 0x180443D1C
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_>::~ScopeExitFn<_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CoTaskMemFree(**(LPVOID **)a1);
  }
}
