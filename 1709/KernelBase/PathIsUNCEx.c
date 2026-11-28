/*
 * XREFs of PathIsUNCEx @ 0x1800474B0
 * Callers:
 *     PathCchSkipRoot @ 0x180047390 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x18004AD40 (PathCchIsRoot.c)
 *     PathIsUNCServerShareW @ 0x1800776D0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180077B10 (PathIsUNCServerW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180047440 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  int v5; // r11d
  const wchar_t *v6; // r9
  PCWSTR v7; // r10
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  bool IsVolumeGUIDWorker; // al
  BOOL v13; // ecx
  __int64 v14; // rax
  int v15; // ecx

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
      ++v6;
      v9 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v9 = v8;
      v10 = *(v6 - 1);
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = *(v6 - 1);
      --v5;
    }
    while ( v5 && v9 && v9 == v11 );
    if ( v9 == v11 )
    {
      v14 = 8LL;
      v15 = 1;
      goto LABEL_19;
    }
    return 0;
  }
  IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(pszPath);
  v13 = IsVolumeGUIDWorker;
  v14 = 2 * !IsVolumeGUIDWorker;
  v15 = !v13;
  if ( !v15 )
    return v15;
LABEL_19:
  if ( !ppszServer )
    return v15;
  *ppszServer = &pszPath[v14];
  return v15;
}
