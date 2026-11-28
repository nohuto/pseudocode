/*
 * XREFs of PathIsUNCW @ 0x1800491C0
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x1800479E0 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180049160 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  int v3; // r10d
  const wchar_t *v4; // r9
  LPCWSTR v5; // r8
  int v6; // ecx
  int v7; // edx

  if ( !pszPath )
    return 0;
  v1 = 0;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] == 63 )
    {
      v3 = 5;
      v4 = L"\\UNC\\";
      v5 = pszPath + 3;
      do
      {
        v6 = *v5++;
        if ( (unsigned int)(v6 - 65) <= 0x19 )
          v6 += 32;
        v7 = *v4++;
        if ( (unsigned int)(v7 - 65) <= 0x19 )
          v7 += 32;
        --v3;
      }
      while ( v3 && v6 && v6 == v7 );
      if ( v6 == v7 )
        return 1;
    }
    else
    {
      LOBYTE(v1) = !PathIsVolumeGUIDWorker(pszPath);
    }
  }
  return v1;
}
