/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800F47C0
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800F5200 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18017D954 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180076C34 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180076D90 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     HDXA_GetCommandString @ 0x180078168 (HDXA_GetCommandString.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180196528 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1802AF108 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 */

int __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  char *v6; // rsi
  char *v7; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rdx
  int CommandString; // ecx
  unsigned __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  int result; // eax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  struct _DSA *v24; // rcx
  unsigned int v25; // r9d
  int v26; // eax
  LPCSTR *v27; // r13
  WCHAR *v28; // rdx
  int v29; // eax
  const CHAR *v30; // rdx
  const char *v31; // r8
  int v32; // [rsp+20h] [rbp-E0h]
  unsigned int v33[2]; // [rsp+28h] [rbp-D8h]
  char *v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned int v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a5;
  v7 = (char *)&off_1805A13D0;
  v9 = 0;
  v10 = a2 >> 16;
  v36 = v10;
  CommandString = -2147024809;
  if ( !v10 )
  {
    v14 = *((unsigned int *)this + 40);
    if ( a2 < v14 )
      goto LABEL_3;
    v22 = *((unsigned int *)this + 41);
    if ( a2 < v22 )
    {
      v25 = a2 - v14;
    }
    else
    {
      v23 = *((unsigned int *)this + 42);
      if ( a2 < v23 )
      {
        v24 = (struct _DSA *)*((_QWORD *)this + 23);
        v37[0] = a2 - v22;
        CommandString = HDXA_GetCommandString(v24, (unsigned int)(a2 - v22), a3, a4, a5, a6);
        if ( CommandString >= 0 && (!a3 && !*a5 || a3 == 4 && !*(_WORD *)a5) )
          return -2147024809;
        return CommandString;
      }
      if ( a2 >= *((unsigned int *)this + 43) )
        return CommandString;
      v25 = a2 - v23;
    }
    v37[0] = v25;
LABEL_35:
    if ( !a3 )
    {
      v34 = a5;
      *(_QWORD *)v33 = (unsigned __int16)v25 | ((unsigned __int16)a6 << 16);
      v32 = 16;
      goto LABEL_40;
    }
    if ( a3 == 1 )
    {
      v34 = a5;
      *(_QWORD *)v33 = (unsigned __int16)v25 | ((unsigned __int16)a6 << 16);
      v32 = 5;
      goto LABEL_40;
    }
    if ( a3 != 2 )
    {
      if ( a3 == 4 )
      {
        v34 = a5;
        *(_QWORD *)v33 = (unsigned __int16)v25 | ((unsigned __int16)a6 << 16);
        v32 = 15;
LABEL_40:
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, char *))(**((_QWORD **)this + 13) + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                v32,
                *(unsigned int **)v33,
                v34);
LABEL_41:
        CommandString = v26;
        if ( v26 == 1 )
        {
          v29 = DFMtoDCMIDM(v37[0], v37);
          CommandString = v29;
          if ( v29 >= 0 )
          {
            v10 = v36;
LABEL_3:
            if ( !a3 )
              goto LABEL_7;
            if ( a3 != 1 )
            {
              if ( a3 == 2 )
              {
LABEL_71:
                LOBYTE(v9) = _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805A13D0) == 0LL;
                return v9;
              }
              if ( a3 == 4 )
              {
LABEL_7:
                if ( v10 )
                {
                  if ( (a3 & 4) != 0 )
                  {
                    while ( !*(_QWORD *)v7 || StrCmpICW((LPCWSTR)a2, *(LPCWSTR *)v7) )
                    {
                      v7 += 24;
                      if ( *((_DWORD *)v7 + 4) == -1 )
                        goto LABEL_81;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v30 = (const CHAR *)*((_QWORD *)v7 + 1);
                      if ( v30 )
                      {
                        if ( !StrCmpICA((LPCSTR)a2, v30) )
                          break;
                      }
                      v7 += 24;
                      if ( *((_DWORD *)v7 + 4) == -1 )
                      {
LABEL_81:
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
                      goto LABEL_81;
                  }
                }
                if ( (a3 & 4) == 0 )
                {
                  if ( v7 && (v31 = (const char *)*((_QWORD *)v7 + 1)) != 0LL )
                  {
                    v17 = 1;
                  }
                  else
                  {
                    v17 = 0;
                    v31 = byte_1805FF298;
                  }
                  StringCchCopyA(a5, a6, v31);
                  return v17 == 0 ? 0x80004005 : 0;
                }
                if ( v7 && (v16 = *(const WCHAR **)v7) != 0LL )
                {
                  v17 = 1;
                }
                else
                {
                  v17 = 0;
                  v16 = &pszPath;
                }
                v18 = a6;
                if ( (unsigned __int64)a6 - 1 > 0x7FFFFFFE )
                {
                  if ( !a6 )
                    return v17 == 0 ? 0x80004005 : 0;
                }
                else
                {
                  v19 = (char *)v16 - a5;
                  do
                  {
                    if ( !(2147483646LL - a6 + v18) )
                      break;
                    v20 = *(_WORD *)&v6[v19];
                    if ( !v20 )
                      break;
                    *(_WORD *)v6 = v20;
                    v6 += 2;
                    --v18;
                  }
                  while ( v18 );
                  if ( !v18 )
                    v6 -= 2;
                }
                *(_WORD *)v6 = 0;
                return v17 == 0 ? 0x80004005 : 0;
              }
              if ( a3 != 5 )
              {
                if ( a3 != 6 )
                  return -2147467263;
                goto LABEL_71;
              }
            }
            return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1805A13D0, a5, a6);
          }
        }
        return CommandString;
      }
      if ( a3 == 5 )
      {
        v34 = a5;
        *(_QWORD *)v33 = (unsigned __int16)v25 | ((unsigned __int16)a6 << 16);
        v32 = 11;
        goto LABEL_40;
      }
      if ( a3 != 6 )
        return -2147467263;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                         + 24LL))(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            *((_QWORD *)this + 18),
            *((_QWORD *)this + 14),
            9,
            v25,
            0LL);
    goto LABEL_41;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), a2, a3, a4, a5, a6);
  if ( result )
  {
    v35 = 0;
    v27 = (LPCSTR *)&off_1805A13D8;
    do
    {
      if ( !StrCmpICW((LPCWSTR)a2, (LPCWSTR)*(v27 - 1)) || !StrCmpICA((LPCSTR)a2, *v27) )
      {
        DCMIDMtoDFM(*((_DWORD *)&off_1805A13D0 + 6 * v35 + 4), v37);
        goto LABEL_54;
      }
      v27 += 3;
      ++v35;
    }
    while ( (unsigned __int64)v35 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v28 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v28 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           13,
           v37,
           v28) < 0 )
      return -2147024809;
LABEL_54:
    v25 = v37[0];
    goto LABEL_35;
  }
  return result;
}
