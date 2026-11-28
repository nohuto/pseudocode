/*
 * XREFs of sub_18008B580 @ 0x18008B580
 * Callers:
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 * Callees:
 *     lstrlenW_0 @ 0x180168230 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180168482 (PathCommonPrefixW_0.c)
 */

__int64 __fastcall sub_18008B580(LPCWSTR pszFile2, __int64 a2, unsigned int a3, int *a4, KNOWNFOLDERID *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // rbp
  int v11; // esi
  KNOWNFOLDERID v13; // xmm0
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
      v11 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      if ( v11 && v11 == lstrlenW_0(ppszPath) )
      {
        v13 = *v10;
        *a4 = v11;
        v5 = 1;
        *a5 = v13;
      }
      CoTaskMemFree(ppszPath);
    }
    a2 = v15;
    ++v6;
  }
  while ( !v5 );
  return v5;
}
