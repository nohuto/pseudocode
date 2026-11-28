/*
 * XREFs of EncodeRelativePath @ 0x18009B200
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeCommonRelativePath @ 0x18009B174 (EncodeCommonRelativePath.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804D1FF0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1801A5760 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1801A59C2 (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        WCHAR *a3,
        unsigned int a4,
        __int64 a5)
{
  int v5; // esi
  WCHAR *v7; // rcx
  int v9; // r14d
  __int64 v10; // rdx
  WCHAR v11; // ax
  PWSTR v12; // r15
  unsigned int v13; // edi
  unsigned __int16 *v14; // r15
  __int64 result; // rax
  int v16; // ecx
  unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r8
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // r9
  signed __int64 v22; // r10
  int v23; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v25; // [rsp+30h] [rbp-D0h]
  __int128 v26; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-B0h] BYREF

  ppszPath = a3;
  v5 = -1;
  v25 = a1;
  v23 = -1;
  v7 = pszFile2;
  v9 = 0;
  v10 = 2084LL;
  do
  {
    if ( v10 == -2147481562 )
      break;
    v11 = *(WCHAR *)((char *)v7 + a5 - (_QWORD)pszFile2);
    if ( !v11 )
      break;
    *v7++ = v11;
    --v10;
  }
  while ( v10 );
  if ( !v10 )
    --v7;
  v12 = ppszPath;
  v13 = 0;
  *v7 = 0;
  do
  {
    if ( v13 >= a4 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&v12[8 * v13], 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v5 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      if ( v5 && v5 == lstrlenW_0(ppszPath) )
      {
        v23 = v5;
        v9 = 1;
        v26 = *(_OWORD *)&v12[8 * v13];
      }
      else
      {
        v5 = v23;
      }
      CoTaskMemFree(ppszPath);
    }
    ++v13;
  }
  while ( !v9 );
  v14 = v25;
  if ( !v9 )
    return StringCchCopyW(v25, a2, pszFile2);
  SHStringFromGUIDW(&v26, v25, (unsigned int)a2);
  result = a2 - 1;
  v16 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 >= 0 )
  {
    result = a2;
    v17 = v14;
    v16 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --result;
      }
      while ( result );
      if ( result )
      {
        v18 = a2 - result;
        goto LABEL_24;
      }
    }
    v16 = -2147024809;
  }
  v18 = 0LL;
LABEL_24:
  if ( v16 >= 0 )
  {
    result = v5;
    v19 = (char *)&v14[v18];
    v20 = a2 - v18;
    if ( a2 == v18 )
      goto LABEL_35;
    result = -(__int64)v18;
    v21 = 2147483646LL;
    v22 = (char *)&pszFile2[v5] - v19;
    do
    {
      if ( !v21 )
        break;
      result = *(unsigned __int16 *)&v19[v22];
      if ( !(_WORD)result )
        break;
      *(_WORD *)v19 = result;
      --v21;
      v19 += 2;
      --v20;
    }
    while ( v20 );
    if ( !v20 )
LABEL_35:
      v19 -= 2;
    *(_WORD *)v19 = 0;
  }
  return result;
}
