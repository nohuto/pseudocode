/*
 * XREFs of PathCchStripPrefix @ 0x180075090
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180036FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // edi
  int v6; // r10d
  const wchar_t *v7; // r9
  PWSTR v8; // r8
  int v9; // ecx
  int v10; // edx
  PWSTR v11; // r8
  size_t v12; // rdx
  PWSTR v13; // rcx

  v4 = 1;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !IsExtendedLengthDosDevicePath(pszPath) )
    return v4;
  if ( cchPath >= 4 )
  {
    v6 = 4;
    v7 = L"UNC\\";
    v8 = pszPath + 4;
    do
    {
      v9 = *v8++;
      if ( (unsigned int)(v9 - 65) <= 0x19 )
        v9 += 32;
      v10 = *v7++;
      if ( (unsigned int)(v10 - 65) <= 0x19 )
        v10 += 32;
      --v6;
    }
    while ( v6 && v9 && v9 == v10 );
    if ( v9 != v10 )
    {
      if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
        return v4;
      v11 = pszPath + 4;
      v12 = cchPath;
      v13 = pszPath;
      return StringCchCopyW((char *)v13, v12, (char *)v11);
    }
    if ( cchPath >= 8 )
    {
      v11 = pszPath + 8;
      v12 = cchPath - 2;
      v13 = pszPath + 2;
      return StringCchCopyW((char *)v13, v12, (char *)v11);
    }
  }
  return -2147024809;
}
