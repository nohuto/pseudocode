/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180048BC0
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x180048F3C (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18007D748 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     HDXA_GetCommandString @ 0x18007ED7C (HDXA_GetCommandString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AF508 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1801FD52C (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1801FD560 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        HDSA *this,
        unsigned __int64 a2,
        int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char *v6; // rbx
  char *v7; // rdi
  unsigned int v8; // r13d
  unsigned int CommandString; // ecx
  unsigned __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 result; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  struct _DSA *v23; // rcx
  LPCSTR *v24; // r12
  WCHAR *v25; // rdx
  unsigned int v26; // r9d
  unsigned int v27; // eax
  HINSTANCE v28; // r12
  int v29; // ebp
  unsigned int v30; // r14d
  const struct ICIVERBTOIDMAP *v31; // rax
  UINT v32; // edx
  int StringW; // eax
  __int64 v34; // rcx
  __int16 v35; // ax
  char *v36; // rax
  const CHAR *v37; // rdx
  const char *v38; // r8
  unsigned int v39[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = (char *)&off_1804E2C90;
  v8 = 0;
  CommandString = -2147024809;
  if ( a2 >= 0x10000 )
  {
    result = HDXA_GetCommandString(this[23], lpBuffer, cchBufferMax);
    if ( !(_DWORD)result )
      return result;
    v24 = (LPCSTR *)&off_1804E2C98;
    do
    {
      if ( !StrCmpICW((LPCWSTR)a2, (LPCWSTR)*(v24 - 1)) || !StrCmpICA((LPCSTR)a2, *v24) )
      {
        DCMIDMtoDFM(*((_DWORD *)&off_1804E2C90 + 6 * (int)v8 + 4), v39);
        goto LABEL_47;
      }
      ++v8;
      v24 += 3;
    }
    while ( v8 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v25 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v25 = pwszDst;
    }
    if ( (*(int (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, unsigned int *, WCHAR *))(*(_QWORD *)this[13] + 24LL))(
           this[13],
           this[17],
           this[18],
           this[14],
           13,
           v39,
           v25) < 0 )
      return 2147942487LL;
LABEL_47:
    v26 = v39[0];
    v8 = 0;
  }
  else
  {
    v13 = *((unsigned int *)this + 40);
    if ( a2 < v13 )
      goto LABEL_3;
    v21 = *((unsigned int *)this + 41);
    if ( a2 < v21 )
    {
      v26 = a2 - v13;
    }
    else
    {
      v22 = *((unsigned int *)this + 42);
      if ( a2 < v22 )
      {
        v23 = this[23];
        v39[0] = a2 - v21;
        CommandString = HDXA_GetCommandString(v23, lpBuffer, cchBufferMax);
        if ( (CommandString & 0x80000000) == 0 )
        {
          if ( a3 )
          {
            if ( a3 != 4 || *(_WORD *)lpBuffer )
              return CommandString;
          }
          else if ( *lpBuffer )
          {
            return CommandString;
          }
          return (unsigned int)-2147024809;
        }
        return CommandString;
      }
      if ( a2 >= *((unsigned int *)this + 43) )
        return CommandString;
      v26 = a2 - v22;
    }
    v39[0] = v26;
  }
  switch ( a3 )
  {
    case 0:
      v27 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              16,
              (unsigned __int16)v26 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 1:
      v27 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              5,
              (unsigned __int16)v26 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 2:
      goto LABEL_63;
    case 4:
      v27 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              15,
              (unsigned __int16)v26 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 5:
      v27 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              11,
              (unsigned __int16)v26 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 6:
LABEL_63:
      v27 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, _QWORD))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              9,
              v26,
              0LL);
      break;
    default:
      return (unsigned int)-2147467263;
  }
  CommandString = v27;
  if ( v27 != 1 )
    return CommandString;
  CommandString = DFMtoDCMIDM(v39[0], v39);
  if ( (CommandString & 0x80000000) != 0 )
    return CommandString;
LABEL_3:
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
        return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1804E2C90) == 0LL;
      if ( a3 == 4 )
        goto LABEL_7;
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1804E2C90) == 0LL;
      }
    }
    v28 = g_hinst;
    v29 = a3 & 4;
    v30 = -2147467259;
    v31 = _CmdIDToMap((LPCSTR)a2, v29, (const struct ICIVERBTOIDMAP *)&off_1804E2C90);
    if ( v31 )
    {
      v32 = *((_DWORD *)v31 + 5);
      if ( v32 )
      {
        if ( v29 )
          StringW = LoadStringW(v28, v32, (LPWSTR)lpBuffer, cchBufferMax);
        else
          StringW = LoadStringA(v28, v32, lpBuffer, cchBufferMax);
        if ( StringW )
          return 0;
        v30 = -2147024882;
      }
    }
    if ( v29 )
    {
      v34 = (unsigned int)cchBufferMax;
      if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
      {
        if ( cchBufferMax )
          *(_WORD *)lpBuffer = 0;
      }
      else
      {
        do
        {
          if ( !(2147483646LL - (unsigned int)cchBufferMax + v34) )
            break;
          v35 = *(_WORD *)&v6[(char *)&pszStart - lpBuffer];
          if ( !v35 )
            break;
          *(_WORD *)v6 = v35;
          v6 += 2;
          --v34;
        }
        while ( v34 );
        v36 = v6 - 2;
        if ( v34 )
          v36 = v6;
        *(_WORD *)v36 = 0;
      }
    }
    else
    {
      StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, &byte_18054E737);
    }
    return v30;
  }
LABEL_7:
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      while ( !*(_QWORD *)v7 || StrCmpICW((LPCWSTR)a2, *(LPCWSTR *)v7) )
      {
        v7 += 24;
        if ( *((_DWORD *)v7 + 4) == -1 )
          goto LABEL_101;
      }
    }
    else
    {
      while ( 1 )
      {
        v37 = (const CHAR *)*((_QWORD *)v7 + 1);
        if ( v37 )
        {
          if ( !StrCmpICA((LPCSTR)a2, v37) )
            break;
        }
        v7 += 24;
        if ( *((_DWORD *)v7 + 4) == -1 )
        {
LABEL_101:
          v7 = 0LL;
          break;
        }
      }
    }
  }
  else
  {
    v14 = 17;
    while ( v14 != (_DWORD)a2 )
    {
      v14 = *((_DWORD *)v7 + 10);
      v7 += 24;
      if ( v14 == -1 )
        goto LABEL_101;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    if ( v7 && (v15 = *(const WCHAR **)v7) != 0LL )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      v15 = &pszStart;
    }
    v17 = (unsigned int)cchBufferMax;
    if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *(_WORD *)lpBuffer = 0;
    }
    else
    {
      v18 = (char *)v15 - lpBuffer;
      while ( 2147483646LL - (unsigned int)cchBufferMax + v17 )
      {
        v19 = *(_WORD *)&v6[v18];
        if ( !v19 )
          break;
        *(_WORD *)v6 = v19;
        v6 += 2;
        if ( !--v17 )
          goto LABEL_103;
      }
      if ( v17 )
        goto LABEL_23;
LABEL_103:
      v6 -= 2;
LABEL_23:
      *(_WORD *)v6 = 0;
    }
  }
  else
  {
    if ( v7 && (v38 = (const char *)*((_QWORD *)v7 + 1)) != 0LL )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      v38 = &byte_18054E737;
    }
    StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v38);
  }
  if ( !v16 )
    return (unsigned int)-2147467259;
  return v8;
}
