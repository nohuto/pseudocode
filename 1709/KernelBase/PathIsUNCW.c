/*
 * XREFs of PathIsUNCW @ 0x180060E40
 * Callers:
 *     PathRemoveFileSpecW @ 0x180060960 (PathRemoveFileSpecW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180060DD8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180047440 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  int v3; // r11d
  const wchar_t *v4; // r9
  LPCWSTR v5; // r10
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // r8d

  if ( pszPath )
  {
    v1 = 0;
    if ( *pszPath != 92 || pszPath[1] != 92 )
      return v1;
    if ( pszPath[2] == 63 )
    {
      v3 = 5;
      v4 = L"\\UNC\\";
      v5 = pszPath + 3;
      do
      {
        v6 = *v5++;
        ++v4;
        v7 = v6 + 32;
        if ( (unsigned int)(v6 - 65) > 0x19 )
          v7 = v6;
        v8 = *(v4 - 1);
        v9 = v8 + 32;
        if ( (unsigned int)(v8 - 65) > 0x19 )
          v9 = *(v4 - 1);
        --v3;
      }
      while ( v3 && v7 && v7 == v9 );
      if ( v7 != v9 )
        return v1;
    }
    else if ( PathIsVolumeGUIDWorker(pszPath) )
    {
      return v1;
    }
    return 1;
  }
  return 0;
}
