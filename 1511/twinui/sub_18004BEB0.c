/*
 * XREFs of sub_18004BEB0 @ 0x18004BEB0
 * Callers:
 *     sub_18004CCE0 @ 0x18004CCE0 (sub_18004CCE0.c)
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004BEB0(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
