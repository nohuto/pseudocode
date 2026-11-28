/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18007A570
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18007A8F0 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800F07B0 (ContextMenu_GetCommandStringVerb.c)
 * Callees:
 *     HDXA_GetCommandString @ 0x1800C94E4 (HDXA_GetCommandString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180123F3C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180250A10 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x180250A4C (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     SHMapCmdIDToHelpText @ 0x1804F6D80 (SHMapCmdIDToHelpText.c)
 *     SHValidateCmdID @ 0x1804F6EDC (SHValidateCmdID.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  char *v6; // r15
  wchar_t **v7; // r14
  unsigned __int64 v9; // rdx
  int v10; // edi
  unsigned int v12; // esi
  int CommandString; // ecx
  unsigned __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 result; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  struct _DSA *v24; // rcx
  LPCSTR *v25; // rbx
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  const CHAR *v29; // rdx
  const char *v30; // r8
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h]
  unsigned int v33; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a5;
  v7 = &off_1805FC7B0;
  v9 = (unsigned __int64)a2 >> 16;
  v10 = 0;
  v32 = v9;
  v12 = a3;
  CommandString = -2147024809;
  if ( !v9 )
  {
    v14 = *((unsigned int *)this + 40);
    if ( (unsigned __int64)a2 < v14 )
      goto LABEL_3;
    v22 = *((unsigned int *)this + 41);
    if ( (unsigned __int64)a2 < v22 )
    {
      v27 = (_DWORD)a2 - v14;
    }
    else
    {
      v23 = *((unsigned int *)this + 42);
      if ( (unsigned __int64)a2 < v23 )
      {
        v24 = (struct _DSA *)*((_QWORD *)this + 23);
        v33 = (_DWORD)a2 - v22;
        CommandString = HDXA_GetCommandString(v24, a5, a6);
        if ( CommandString >= 0 && (!v12 && !*a5 || v12 == 4 && !*(_WORD *)a5) )
          return (unsigned int)-2147024809;
        return (unsigned int)CommandString;
      }
      if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
        return (unsigned int)CommandString;
      v27 = (_DWORD)a2 - v23;
    }
    v33 = v27;
LABEL_52:
    switch ( v12 )
    {
      case 0u:
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                16,
                (unsigned __int16)v27 | ((unsigned __int16)a6 << 16),
                a5);
        break;
      case 1u:
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                5,
                (unsigned __int16)v27 | ((unsigned __int16)a6 << 16),
                a5);
        break;
      case 2u:
        goto LABEL_61;
      case 4u:
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                15,
                (unsigned __int16)v27 | ((unsigned __int16)a6 << 16),
                a5);
        break;
      case 5u:
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                11,
                (unsigned __int16)v27 | ((unsigned __int16)a6 << 16),
                a5);
        break;
      case 6u:
LABEL_61:
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                9,
                v27,
                0LL);
        break;
      default:
        return (unsigned int)-2147467263;
    }
    CommandString = v28;
    if ( v28 == 1 )
    {
      CommandString = DFMtoDCMIDM(v33, &v33);
      if ( CommandString >= 0 )
      {
        v12 = a3;
        v9 = v32;
LABEL_3:
        if ( !v12 )
          goto LABEL_7;
        if ( v12 != 1 )
        {
          if ( v12 == 2 )
            return SHValidateCmdID(a2, v12, &off_1805FC7B0, a4);
          if ( v12 == 4 )
          {
LABEL_7:
            if ( v9 )
            {
              if ( (v12 & 4) != 0 )
              {
                while ( !*v7 || StrCmpICW(a2, *v7) )
                {
                  v7 += 3;
                  if ( *((_DWORD *)v7 + 4) == -1 )
                    goto LABEL_80;
                }
              }
              else
              {
                while ( 1 )
                {
                  v29 = (const CHAR *)v7[1];
                  if ( v29 )
                  {
                    if ( !StrCmpICA((LPCSTR)a2, v29) )
                      break;
                  }
                  v7 += 3;
                  if ( *((_DWORD *)v7 + 4) == -1 )
                  {
LABEL_80:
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
                v7 += 3;
                if ( v15 == -1 )
                  goto LABEL_80;
              }
            }
            if ( (v12 & 4) == 0 )
            {
              if ( v7 && (v30 = (const char *)v7[1]) != 0LL )
              {
                v17 = 1;
              }
              else
              {
                v17 = 0;
                v30 = byte_18061876A;
              }
              StringCchCopyA(a5, a6, v30);
              return v17 == 0 ? 0x80004005 : 0;
            }
            if ( v7 && (v16 = *v7) != 0LL )
            {
              v17 = 1;
            }
            else
            {
              v17 = 0;
              v16 = &pvParam;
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
          if ( v12 != 5 )
          {
            if ( v12 != 6 )
              return 2147500033LL;
            return SHValidateCmdID(a2, v12, &off_1805FC7B0, a4);
          }
        }
        return SHMapCmdIDToHelpText(a2, v12, g_hinst, &off_1805FC7B0, a5, a6);
      }
    }
    return (unsigned int)CommandString;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), a5, a6);
  if ( (_DWORD)result )
  {
    v25 = (LPCSTR *)&off_1805FC7B8;
    do
    {
      if ( !StrCmpICW(a2, (LPCWSTR)*(v25 - 1)) || !StrCmpICA((LPCSTR)a2, *v25) )
      {
        DCMIDMtoDFM((unsigned int)(&off_1805FC7B0)[3 * v10 + 1], &v33);
        goto LABEL_45;
      }
      ++v10;
      v25 += 3;
    }
    while ( (unsigned __int64)v10 < 8 );
    if ( (v12 & 4) != 0 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, const WCHAR *))(**((_QWORD **)this + 13) + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              *((_QWORD *)this + 18),
              *((_QWORD *)this + 14),
              13,
              &v33,
              a2);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13) + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              *((_QWORD *)this + 18),
              *((_QWORD *)this + 14),
              13,
              &v33,
              pwszDst);
    }
    if ( v26 < 0 )
      return 2147942487LL;
LABEL_45:
    v27 = v33;
    goto LABEL_52;
  }
  return result;
}
