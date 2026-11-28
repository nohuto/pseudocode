/*
 * XREFs of sub_1805532D8 @ 0x1805532D8
 * Callers:
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_1805532D8(LPCWSTR pszFile2, __int64 a2, unsigned int a3, int *a4, KNOWNFOLDERID *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // rbp
  int v11; // esi
  KNOWNFOLDERID v12; // xmm0
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a3 )
      break;
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a2 + 16LL * v6);
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      if ( v11 && v11 == lstrlenW(ppszPath) )
      {
        v12 = *v10;
        *a4 = v11;
        v5 = 1;
        *a5 = v12;
      }
      CoTaskMemFree(ppszPath);
    }
    a2 = v15;
    ++v6;
  }
  while ( !v5 );
  return v5;
}
