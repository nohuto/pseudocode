/*
 * XREFs of sub_180256560 @ 0x180256560
 * Callers:
 *     GetSqmableFileName @ 0x180256630 (GetSqmableFileName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180256560(const WCHAR *a1)
{
  unsigned int v1; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v3; // rdi

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( *ExtensionW == 46 )
  {
    v3 = ExtensionW + 1;
    if ( StrCmpICW(ExtensionW + 1, L"msc") )
    {
      if ( !StrCmpICW(v3, L"exe") )
        return 2;
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
