/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004C590
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004C910 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     HDXA_GetCommandString @ 0x180048518 (HDXA_GetCommandString.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800923C4 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AEEA8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1801FC33C (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1801FC370 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        HDSA *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char *v6; // rbx
  char *v7; // rdi
  unsigned __int64 v8; // r14
  unsigned int v9; // r13d
  unsigned int CommandString; // ecx
  unsigned __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 result; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  struct _DSA *v24; // rcx
  LPCSTR *v25; // r13
  WCHAR *v26; // rdx
  unsigned int v27; // r9d
  unsigned int v28; // eax
  HINSTANCE v29; // r15
  int v30; // ebp
  unsigned int v31; // r14d
  const struct ICIVERBTOIDMAP *v32; // rax
  UINT v33; // edx
  int StringW; // eax
  __int64 v35; // rcx
  __int16 v36; // ax
  char *v37; // rax
  const CHAR *v38; // rdx
  const char *v39; // r8
  unsigned int v40; // [rsp+40h] [rbp-278h]
  unsigned int v41[3]; // [rsp+44h] [rbp-274h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = (char *)&off_1804E1920;
  v8 = a2 >> 16;
  v9 = 0;
  CommandString = -2147024809;
  if ( a2 >> 16 )
  {
    result = HDXA_GetCommandString(this[23], a2, a3, a4, lpBuffer, cchBufferMax);
    if ( !(_DWORD)result )
      return result;
    v40 = 0;
    v25 = (LPCSTR *)&off_1804E1928;
    do
    {
      if ( !StrCmpICW((LPCWSTR)a2, (LPCWSTR)*(v25 - 1)) || !StrCmpICA((LPCSTR)a2, *v25) )
      {
        DCMIDMtoDFM(*((_DWORD *)&off_1804E1920 + 6 * (int)v40 + 4), v41);
        goto LABEL_47;
      }
      v25 += 3;
      ++v40;
    }
    while ( v40 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v26 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v26 = pwszDst;
    }
    if ( (*(int (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, unsigned int *, WCHAR *))(*(_QWORD *)this[13] + 24LL))(
           this[13],
           this[17],
           this[18],
           this[14],
           13,
           v41,
           v26) < 0 )
      return 2147942487LL;
LABEL_47:
    v27 = v41[0];
    v9 = 0;
  }
  else
  {
    v14 = *((unsigned int *)this + 40);
    if ( a2 < v14 )
      goto LABEL_3;
    v22 = *((unsigned int *)this + 41);
    if ( a2 < v22 )
    {
      v27 = a2 - v14;
    }
    else
    {
      v23 = *((unsigned int *)this + 42);
      if ( a2 < v23 )
      {
        v24 = this[23];
        v41[0] = a2 - v22;
        CommandString = HDXA_GetCommandString(v24, (unsigned int)(a2 - v22), a3, a4, lpBuffer, cchBufferMax);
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
      v27 = a2 - v23;
    }
    v41[0] = v27;
  }
  switch ( a3 )
  {
    case 0u:
      v28 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              16,
              (unsigned __int16)v27 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 1u:
      v28 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              5,
              (unsigned __int16)v27 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 2u:
      goto LABEL_63;
    case 4u:
      v28 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              15,
              (unsigned __int16)v27 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 5u:
      v28 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, char *))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              11,
              (unsigned __int16)v27 | ((unsigned __int16)cchBufferMax << 16),
              lpBuffer);
      break;
    case 6u:
LABEL_63:
      v28 = (*(__int64 (__fastcall **)(HDSA, HDSA, HDSA, HDSA, int, _QWORD, _QWORD))(*(_QWORD *)this[13] + 24LL))(
              this[13],
              this[17],
              this[18],
              this[14],
              9,
              v27,
              0LL);
      break;
    default:
      return (unsigned int)-2147467263;
  }
  CommandString = v28;
  if ( v28 != 1 )
    return CommandString;
  CommandString = DFMtoDCMIDM(v41[0], v41);
  if ( (CommandString & 0x80000000) != 0 )
    return CommandString;
LABEL_3:
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
        return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1804E1920) == 0LL;
      if ( a3 == 4 )
        goto LABEL_7;
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1804E1920) == 0LL;
      }
    }
    v29 = g_hinst;
    v30 = a3 & 4;
    v31 = -2147467259;
    v32 = _CmdIDToMap((LPCSTR)a2, v30, (const struct ICIVERBTOIDMAP *)&off_1804E1920);
    if ( v32 )
    {
      v33 = *((_DWORD *)v32 + 5);
      if ( v33 )
      {
        if ( v30 )
          StringW = LoadStringW(v29, v33, (LPWSTR)lpBuffer, cchBufferMax);
        else
          StringW = LoadStringA(v29, v33, lpBuffer, cchBufferMax);
        if ( StringW )
          return 0;
        v31 = -2147024882;
      }
    }
    if ( v30 )
    {
      v35 = (unsigned int)cchBufferMax;
      if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
      {
        if ( cchBufferMax )
          *(_WORD *)lpBuffer = 0;
      }
      else
      {
        do
        {
          if ( !(v35 + 2147483646LL - (unsigned int)cchBufferMax) )
            break;
          v36 = *(_WORD *)&v6[(char *)&pszPath - lpBuffer];
          if ( !v36 )
            break;
          *(_WORD *)v6 = v36;
          v6 += 2;
          --v35;
        }
        while ( v35 );
        v37 = v6 - 2;
        if ( v35 )
          v37 = v6;
        *(_WORD *)v37 = 0;
      }
    }
    else
    {
      StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_18054701A);
    }
    return v31;
  }
LABEL_7:
  if ( v8 )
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
        v38 = (const CHAR *)*((_QWORD *)v7 + 1);
        if ( v38 )
        {
          if ( !StrCmpICA((LPCSTR)a2, v38) )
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
    v15 = 17;
    while ( v15 != (_DWORD)a2 )
    {
      v15 = *((_DWORD *)v7 + 10);
      v7 += 24;
      if ( v15 == -1 )
        goto LABEL_101;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    if ( v7 && (v16 = *(const WCHAR **)v7) != 0LL )
    {
      v17 = 1;
    }
    else
    {
      v17 = 0;
      v16 = &pszPath;
    }
    v18 = (unsigned int)cchBufferMax;
    if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *(_WORD *)lpBuffer = 0;
    }
    else
    {
      v19 = (char *)v16 - lpBuffer;
      while ( v18 + 2147483646LL - (unsigned int)cchBufferMax )
      {
        v20 = *(_WORD *)&v6[v19];
        if ( !v20 )
          break;
        *(_WORD *)v6 = v20;
        v6 += 2;
        if ( !--v18 )
          goto LABEL_103;
      }
      if ( v18 )
        goto LABEL_23;
LABEL_103:
      v6 -= 2;
LABEL_23:
      *(_WORD *)v6 = 0;
    }
  }
  else
  {
    if ( v7 && (v39 = (const char *)*((_QWORD *)v7 + 1)) != 0LL )
    {
      v17 = 1;
    }
    else
    {
      v17 = 0;
      v39 = byte_18054701A;
    }
    StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v39);
  }
  if ( !v17 )
    return (unsigned int)-2147467259;
  return v9;
}
