/*
 * XREFs of PathQualifyDef @ 0x18013C948
 * Callers:
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x1801396D4 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     PathQualify @ 0x1802B4FD0 (PathQualify.c)
 *     ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x1802D9204 (-_CopyCommand@@YAHPEBG0PEAGK@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804B6DE8 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathQualifyDef(char *a1, __int64 a2, char *a3, char a4)
{
  char v6; // r15
  __int64 result; // rax
  unsigned __int16 *v8; // r13
  WCHAR *p_sz; // rbx
  __int64 v10; // r12
  int DriveNumberW; // eax
  BOOL v12; // r14d
  __int64 v13; // rax
  unsigned __int16 *v14; // rdi
  WCHAR v15; // ax
  _BOOL8 v16; // rcx
  WCHAR v17; // ax
  signed __int64 v18; // rbx
  const WCHAR *v19; // rbx
  PWSTR v20; // rax
  PWSTR v21; // rax
  LPWSTR v22; // rdi
  WCHAR v23; // ax
  __int64 v24; // rax
  WCHAR v25; // ax
  int v26; // r14d
  unsigned __int16 *v27; // r15
  WCHAR v28; // ax
  _BOOL8 v30; // [rsp+30h] [rbp-D8h]
  PCWSTR ppszServer; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPath[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR sz; // [rsp+4Ch] [rbp-BCh] BYREF
  char v34; // [rsp+4Eh] [rbp-BAh] BYREF
  WCHAR pszRoot[264]; // [rsp+258h] [rbp+150h] BYREF

  v6 = a4;
  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( (int)result < 0 )
    return result;
  FixSlashesAndColonW(pszPath);
  v8 = (unsigned __int16 *)(a1 + 520);
  p_sz = pszPath;
  v10 = -1LL;
  if ( !PathIsUNCEx(pszPath, &ppszServer) )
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
      p_sz = &sz;
      if ( sz == 92 )
        p_sz = (WCHAR *)&v34;
    }
    v12 = IsLFNDriveW(pszRoot);
    if ( !v12 )
    {
      v22 = p_sz;
      if ( *p_sz )
      {
        do
        {
          if ( !(unsigned int)PathIsValidCharW(*v22, 284LL) )
            *v22 = 95;
          v22 = CharNextW(v22);
        }
        while ( *v22 );
        v6 = a4;
      }
    }
    StringCchCopyW(a1, 260LL, (char *)pszRoot);
    goto LABEL_8;
  }
  v18 = ppszServer - pszPath;
  v12 = IsLFNDriveW(pszPath);
  if ( v12 )
  {
    *(_WORD *)&a1[2 * v18] = 0;
  }
  else
  {
    v19 = (const WCHAR *)&a1[2 * v18];
    v20 = StrChrW(v19, 0x5Cu);
    if ( v20 )
    {
      v21 = StrChrW(v20 + 1, 0x5Cu);
      if ( v21 )
      {
        v21[1] = 0;
        p_sz = &pszPath[((char *)v21 - a1) >> 1];
        goto LABEL_8;
      }
    }
    v12 = 1;
    *v19 = 0;
  }
  p_sz = (WCHAR *)ppszServer;
LABEL_8:
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)&a1[2 * v13] );
  v14 = (unsigned __int16 *)&a1[2 * v13];
  v15 = *p_sz;
  if ( !*p_sz )
  {
LABEL_25:
    if ( v14 >= v8 )
      goto LABEL_28;
    goto LABEL_26;
  }
  v16 = v12;
  v30 = v12;
  while ( v14 < v8 )
  {
    if ( v15 != 46 )
      goto LABEL_14;
    v23 = p_sz[1];
    if ( v23 == 46 && (!p_sz[2] || p_sz[2] == 92) )
    {
      *v14 = 0;
      PathRemoveFileSpecW((LPWSTR)a1);
      v24 = -1LL;
      do
        ++v24;
      while ( *(_WORD *)&a1[2 * v24] );
      v14 = (unsigned __int16 *)&a1[2 * v24];
    }
    else if ( v23 && v23 != 92 )
    {
LABEL_14:
      if ( v14 > (unsigned __int16 *)a1 && *(v14 - 1) != 92 )
        *v14++ = 92;
      v17 = *p_sz;
      if ( v16 )
      {
        if ( !v17 )
          goto LABEL_24;
        do
        {
          if ( v17 == 92 )
            break;
          if ( v14 >= v8 )
            break;
          ++p_sz;
          *v14++ = v17;
          v17 = *p_sz;
        }
        while ( *p_sz );
      }
      else
      {
        while ( v17 && v17 != 92 && v17 != 47 )
        {
          if ( v17 == 46 )
            goto LABEL_67;
          if ( v14 >= v8 )
            break;
          *v14++ = v17;
          v17 = *++p_sz;
        }
        if ( *p_sz != 46 )
          goto LABEL_22;
LABEL_67:
        if ( v14 < v8 )
        {
          ++p_sz;
          *v14++ = 46;
          v26 = 3;
          v27 = v14;
          v28 = *p_sz;
          if ( !*p_sz )
            goto LABEL_24;
          do
          {
            if ( v28 == 92 || v14 >= v8 )
              break;
            if ( v28 == 46 )
            {
              v26 = 3;
              v14 = v27;
              ++p_sz;
            }
            if ( v26 <= 0 )
            {
              p_sz = CharNextW(p_sz);
            }
            else
            {
              --v26;
              *v14++ = *p_sz++;
            }
            v28 = *p_sz;
          }
          while ( *p_sz );
        }
      }
LABEL_22:
      if ( !*p_sz )
        goto LABEL_24;
      goto LABEL_23;
    }
    v25 = *p_sz;
    if ( !*p_sz )
      goto LABEL_24;
    do
    {
      if ( v25 == 92 )
        break;
      p_sz = CharNextW(p_sz);
      v25 = *p_sz;
    }
    while ( *p_sz );
    if ( !*p_sz )
    {
LABEL_24:
      v6 = a4;
      goto LABEL_25;
    }
LABEL_23:
    v16 = v30;
    v15 = *++p_sz;
    if ( !*p_sz )
      goto LABEL_24;
  }
  v6 = a4;
LABEL_28:
  v14 = (unsigned __int16 *)(a1 + 518);
LABEL_26:
  *v14 = 0;
  result = (__int64)PathRemoveBackslashW((LPWSTR)a1);
  if ( (v6 & 1) == 0 && *(_WORD *)a1 )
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
