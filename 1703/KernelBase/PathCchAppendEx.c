/*
 * XREFs of PathCchAppendEx @ 0x1800374F0
 * Callers:
 *     PathAppendW @ 0x180068F00 (PathAppendW.c)
 *     PathCchAppend @ 0x18006D2E0 (PathCchAppend.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  const WCHAR *v5; // rbx
  int v9; // r10d
  const wchar_t *v10; // r9
  PCWSTR v11; // r8
  int v12; // ecx
  int v13; // edx

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( *pszMore != 92 || pszMore[1] != 92 )
    goto LABEL_3;
  if ( pszMore[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(pszMore) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_3;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = pszMore + 3;
  do
  {
    v12 = *v11++;
    if ( (unsigned int)(v12 - 65) <= 0x19 )
      v12 += 32;
    v13 = *v10++;
    if ( (unsigned int)(v13 - 65) <= 0x19 )
      v13 += 32;
    --v9;
  }
  while ( v9 && v12 && v12 == v13 );
  if ( v12 != v13 )
  {
LABEL_3:
    if ( wcsncmp(v5, L"\\\\?\\", 4uLL) && *v5 == 92 )
    {
      do
        ++v5;
      while ( *v5 == 92 );
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
