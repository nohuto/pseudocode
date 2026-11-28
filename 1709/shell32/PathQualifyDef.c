/*
 * XREFs of PathQualifyDef @ 0x1800FB038
 * Callers:
 *     PathResolve @ 0x1800FF840 (PathResolve.c)
 *     PathQualify @ 0x180205060 (PathQualify.c)
 *     ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x18022B368 (-_CopyCommand@@YAHPEBG0PEAGK@Z.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x18022BC50 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x18042C9E8 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x18042DCA4 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x18042DF1C (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall PathQualifyDef(char *a1, __int64 a2, char *a3, char a4)
{
  __int64 result; // rax
  unsigned __int16 *v8; // r15
  WCHAR *p_sz; // rbx
  __int64 v10; // r14
  int DriveNumberW; // eax
  __int64 v12; // rax
  unsigned __int16 *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  WCHAR v16; // ax
  __int64 v17; // rax
  WCHAR v18; // ax
  WCHAR *v19; // rax
  PCWSTR ppszServer; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v22; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR sz; // [rsp+3Eh] [rbp-CAh] BYREF
  WCHAR pszRoot[264]; // [rsp+248h] [rbp+140h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( (int)result < 0 )
    return result;
  FixSlashesAndColonW(pszPath);
  v8 = (unsigned __int16 *)(a1 + 520);
  p_sz = pszPath;
  v10 = -1LL;
  if ( PathIsUNCEx(pszPath, &ppszServer) )
  {
    p_sz = (WCHAR *)ppszServer;
    *(_WORD *)&a1[2 * (ppszServer - pszPath)] = 0;
  }
  else
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW == -1 )
    {
      if ( !a3 || (int)StringCchCopyW((char *)pszRoot, 260LL, a3) < 0 )
      {
        pszRoot[0] = 0;
        result = GetWindowsDirectoryW(pszRoot, 0x104u) - 1;
        if ( (unsigned int)result > 0x102 )
          return result;
        PathStripToRootW(pszRoot);
      }
      if ( pszPath[0] == 92 )
        PathStripToRootW(pszRoot);
    }
    else
    {
      PathBuildRootW(pszRoot, DriveNumberW);
      p_sz = (WCHAR *)&v22;
      if ( v22 == 92 )
        p_sz = &sz;
    }
    StringCchCopyW(a1, 260LL, (char *)pszRoot);
  }
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a1[2 * v12] );
  v13 = (unsigned __int16 *)&a1[2 * v12];
  while ( *p_sz && v13 < v8 )
  {
    if ( *p_sz != 46 )
      goto LABEL_18;
    v16 = p_sz[1];
    if ( v16 == 46 )
    {
      if ( !p_sz[2] || p_sz[2] == 92 )
      {
        *v13 = 0;
        PathRemoveFileSpecW((LPWSTR)a1);
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)&a1[2 * v17] );
        v13 = (unsigned __int16 *)&a1[2 * v17];
        goto LABEL_41;
      }
LABEL_18:
      if ( v13 > (unsigned __int16 *)a1 && *(v13 - 1) != 92 )
        *v13++ = 92;
      v14 = *p_sz;
      if ( !*p_sz )
        break;
      do
      {
        if ( v14 == 92 )
          break;
        if ( v13 >= v8 )
          break;
        ++p_sz;
        *v13++ = v14;
        v14 = *p_sz;
      }
      while ( *p_sz );
      if ( !*p_sz )
        break;
      ++p_sz;
    }
    else
    {
      if ( v16 && v16 != 92 )
        goto LABEL_18;
LABEL_41:
      v18 = *p_sz;
      if ( *p_sz )
      {
        do
        {
          if ( v18 == 92 )
            break;
          p_sz = CharNextW(p_sz);
          v18 = *p_sz;
        }
        while ( *p_sz );
        v8 = (unsigned __int16 *)(a1 + 520);
      }
      v19 = p_sz + 1;
      if ( !*p_sz )
        v19 = p_sz;
      p_sz = v19;
    }
  }
  v15 = v8 - 1;
  if ( v13 < v8 )
    v15 = v13;
  *v15 = 0;
  result = (__int64)PathRemoveBackslashW((LPWSTR)a1);
  if ( (a4 & 1) == 0 && *(_WORD *)a1 )
  {
    do
      ++v10;
    while ( *(_WORD *)&a1[2 * v10] );
    result = (__int64)CharPrevW((LPCWSTR)a1, (LPCWSTR)&a1[2 * v10]);
    if ( *(_WORD *)result == 46 )
      *(_WORD *)result = 0;
  }
  return result;
}
