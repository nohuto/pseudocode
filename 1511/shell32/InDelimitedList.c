/*
 * XREFs of InDelimitedList @ 0x18050C034
 * Callers:
 *     IsPathInOpenWithKillList @ 0x18028E860 (IsPathInOpenWithKillList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InDelimitedList(PCWSTR pszSrch, PCWSTR pszFirst)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = (unsigned int)lstrlenW(pszSrch);
  for ( result = (__int64)StrStrIW(pszFirst, pszSrch);
        result;
        result = (__int64)StrStrIW((PCWSTR)(result + 2 * (v4 + 1)), pszSrch) )
  {
    if ( *(_WORD *)(result + 2 * v4) == 59 || !*(_WORD *)(result + 2 * v4) )
      return 1LL;
  }
  return result;
}
