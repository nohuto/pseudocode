/*
 * XREFs of PathIsUNCServerShareA @ 0x1800C4720
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180024100 (StrChrA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800C4090 (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathIsUNCServerShareA(LPCSTR pszPath)
{
  int IsUNCExA; // ebx
  PSTR v2; // rax
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  IsUNCExA = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUNCExA = PathIsUNCExA(pszPath, &pszStart);
    if ( IsUNCExA )
    {
      v2 = StrChrA(pszStart, 0x5Cu);
      if ( !v2 || StrChrA(v2 + 1, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCExA;
}
