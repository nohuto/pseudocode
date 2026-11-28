/*
 * XREFs of PerfpWildcardMatch @ 0x1800DCE10
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x1800DBA2C (PerfpAddQueryItemToStream.c)
 * Callees:
 *     <none>
 */

char __fastcall PerfpWildcardMatch(PCWCH String1, PCWCH String2)
{
  __int64 v3; // rax
  const WCHAR *v4; // rdi
  __int64 v5; // rcx
  const WCHAR *v6; // r15
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rbp
  const WCHAR *v9; // r14

  v3 = -1LL;
  v4 = String2;
  v5 = -1LL;
  v6 = 0LL;
  v7 = 0LL;
  do
    ++v5;
  while ( String1[v5] );
  v8 = &String1[v5];
  do
    ++v3;
  while ( String2[v3] );
  v9 = &String2[v3];
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v4 >= v9 && String1 >= v8 )
        return 1;
      if ( String1 < v8 && *String1 == 42 )
      {
        while ( 1 )
        {
          if ( ++String1 >= v8 )
            return 1;
          if ( *String1 != 42 )
          {
            v6 = String1;
            v7 = v4 + 1;
            break;
          }
        }
      }
      if ( v4 >= v9 || String1 >= v8 || *String1 != 63 && RtlCompareUnicodeStrings(String1, 1uLL, v4, 1uLL, 1u) )
        break;
      ++String1;
      ++v4;
    }
    if ( !v6 || v7 >= v9 )
      return 0;
    v4 = v7;
    String1 = v6;
    ++v7;
  }
}
