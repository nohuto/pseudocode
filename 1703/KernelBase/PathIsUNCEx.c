/*
 * XREFs of PathIsUNCEx @ 0x180033A80
 * Callers:
 *     PathCchIsRoot @ 0x180032880 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180033B90 (PathCchSkipRoot.c)
 *     PathIsUNCServerShareW @ 0x18006D8C0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006DA40 (PathIsUNCServerW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  int v5; // r10d
  const wchar_t *v6; // r9
  PCWSTR v7; // r8
  int v8; // ecx
  int v9; // edx
  bool IsVolumeGUIDWorker; // al
  __int64 v11; // rdx
  _BOOL8 v12; // rcx

  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath != 92 || pszPath[1] != 92 )
    return 0;
  if ( pszPath[2] == 63 )
  {
    v5 = 5;
    v6 = L"\\UNC\\";
    v7 = pszPath + 3;
    do
    {
      v8 = *v7++;
      if ( (unsigned int)(v8 - 65) <= 0x19 )
        v8 += 32;
      v9 = *v6++;
      if ( (unsigned int)(v9 - 65) <= 0x19 )
        v9 += 32;
      --v5;
    }
    while ( v5 && v8 && v8 == v9 );
    if ( v8 == v9 )
    {
      v11 = 8LL;
      LODWORD(v12) = 1;
      goto LABEL_19;
    }
    return 0;
  }
  IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(pszPath);
  v11 = 2LL;
  v12 = !IsVolumeGUIDWorker;
  if ( IsVolumeGUIDWorker )
    return v12;
LABEL_19:
  if ( !ppszServer )
    return v12;
  *ppszServer = &pszPath[v11];
  return v12;
}
