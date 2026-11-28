/*
 * XREFs of PathCchIsRoot @ 0x180032880
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchRemoveFileSpec @ 0x180047A40 (PathCchRemoveFileSpec.c)
 *     PathCchRemoveBackslashEx @ 0x180047CD0 (PathCchRemoveBackslashEx.c)
 *     PathIsRootW @ 0x180071F40 (PathIsRootW.c)
 * Callees:
 *     PathIsUNCEx @ 0x180033A80 (PathIsUNCEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180036FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // r10d
  PCWSTR v6; // r8
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // edx
  PCWSTR v11; // rax
  int v12; // edx
  WCHAR v13; // cx
  PCWSTR v14; // r8
  int v15; // ecx
  int v16; // edx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  if ( !pszPath )
    return 0;
  v2 = *pszPath;
  if ( !v2 )
    return 0;
  v3 = 3;
  v4 = L":\\";
  if ( iswalpha(v2) )
  {
    v5 = 3;
    v6 = pszPath + 1;
    v7 = L":\\";
    do
    {
      v8 = *v6++;
      if ( (unsigned int)(v8 - 65) <= 0x19 )
        v8 += 32;
      v9 = *v7++;
      if ( (unsigned int)(v9 - 65) <= 0x19 )
        v9 += 32;
      --v5;
    }
    while ( v5 && v8 && v8 == v9 );
    if ( v8 == v9 )
      return 1;
  }
  if ( *pszPath == 92 && !pszPath[1] )
    return 1;
  if ( PathIsUNCEx(pszPath, &ppszServer) )
  {
    v11 = ppszServer;
    v12 = 0;
    v13 = *ppszServer;
    if ( !*ppszServer )
      return 1;
    while ( v13 != 92 || ++v12 <= 1 && v11[1] )
    {
      v13 = v11[1];
      ++v11;
      if ( !v13 )
        return 1;
    }
  }
  else
  {
    if ( IsExtendedLengthDosDevicePath(pszPath) && iswalpha(pszPath[4]) )
    {
      v14 = pszPath + 5;
      do
      {
        v15 = *v14++;
        if ( (unsigned int)(v15 - 65) <= 0x19 )
          v15 += 32;
        v16 = *v4++;
        if ( (unsigned int)(v16 - 65) <= 0x19 )
          v16 += 32;
        --v3;
      }
      while ( v3 && v15 && v15 == v16 );
      if ( v15 == v16 )
        return 1;
    }
    if ( PathIsVolumeGUIDWorker(pszPath) && pszPath[48] == 92 && !pszPath[49] )
      return 1;
  }
  return 0;
}
