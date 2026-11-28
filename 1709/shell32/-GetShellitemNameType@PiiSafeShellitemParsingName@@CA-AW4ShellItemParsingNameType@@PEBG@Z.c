/*
 * XREFs of ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x1800BF7F0
 * Callers:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800BFB04 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetShellitemNameType(__int64 a1)
{
  __int64 result; // rax

  if ( PathIsURLW((LPCWSTR)a1) )
    return 100LL;
  if ( PathIsUNCW((LPCWSTR)a1) )
    return 101LL;
  if ( *(_WORD *)a1 != 58 )
    return 10LL;
  if ( *(_WORD *)(a1 + 2) != 58 )
    return 10LL;
  result = 11LL;
  if ( *(_WORD *)(a1 + 4) != 123 )
    return 10LL;
  return result;
}
