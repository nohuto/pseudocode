/*
 * XREFs of ?_PathClean@@YAXPEAG_K@Z @ 0x180087284
 * Callers:
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18004D0D4 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _PathClean(LPCWSTR lpszStart, __int64 a2)
{
  __int64 v2; // rbx
  LPWSTR i; // rbx
  LPWSTR v5; // rax

  v2 = a2 - 1;
  if ( (unsigned __int64)(a2 - 1) > 3 && (PathGetDriveNumberW(lpszStart) != -1 || PathIsUNCW(lpszStart)) )
  {
    for ( i = (LPWSTR)&lpszStart[v2 - 1]; *i == 46; i = CharPrevW(lpszStart, i) )
      ;
    if ( *i == 47 )
    {
      v5 = CharPrevW(lpszStart, i);
      if ( i[1] != 46 && *v5 != 92 && *v5 != 47 )
        *i = 0;
    }
    else if ( i[1] == 46 )
    {
      i[1] = 0;
    }
  }
}
