/*
 * XREFs of TaihangCore::stdpathchar @ 0x180274724
 * Callers:
 *     TaihangCore::IsUnderLocalAppDataLow @ 0x1802734C0 (TaihangCore--IsUnderLocalAppDataLow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TaihangCore::stdpathchar(unsigned int a1)
{
  if ( a1 == 92 )
  {
    return 47;
  }
  else if ( a1 - 97 <= 0x19 )
  {
    a1 -= 32;
  }
  return a1;
}
