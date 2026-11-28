/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180135C30
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180133C00 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802ED380 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetUrlSchemeW @ 0x180119F0C (GetUrlSchemeW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x180134F74 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x180134FC0 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1801359F8 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x180135A60 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180135AE4 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDD88 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDE68 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDEC4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1802EDF4C (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x1802EDFF0 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802EE094 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EE224 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     PathGetComputerName @ 0x180503358 (PathGetComputerName.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r12d
  signed int v6; // r14d
  int v7; // ebx
  char *v8; // rax
  char *v9; // rsi
  int UrlSchemeW; // eax
  int v11; // r13d
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  bool v16; // zf
  char *v17; // rbx
  BOOL v18; // edi
  char *v19; // rcx
  __int64 v21; // rdx
  DWORD v22; // eax
  HWND v23; // rdx
  WCHAR *v24; // rbx
  __int64 v25; // r8
  int v26; // ecx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+44h] [rbp-BCh]
  char *v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h]
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[528]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v29 = 0LL;
  v3 = a3;
  v30 = 0;
  v6 = -2147467259;
  v7 = 0;
  if ( (a3 & 0x80u) != 0 || (v28 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v28 = 0;
  *((_DWORD *)this + 15) = v3;
  v8 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  v9 = v8;
  if ( *(_WORD *)pszStr2 )
  {
    if ( v8 )
    {
      CShellUrl::Reset(this);
      if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
        SHExpandEnvironmentStringsW(pszStr2, v9, 2084LL);
      else
        StringCchCopyW(v9, 2084LL, pszStr2 + 26);
      PathRemoveBlanksW((LPWSTR)v9);
      g_pfn_Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v9);
      UrlSchemeW = GetUrlSchemeW((const WCHAR *)v9);
      v11 = UrlSchemeW;
      if ( UrlSchemeW != 9 || !v28 )
      {
        if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
          UrlFixupW((PCWSTR)v9, (PWSTR)v9, 0x824u);
        if ( v11 != 9 || (v6 = CShellUrl::_ParseQuickParse(this, (const unsigned __int16 *)v9, v3), v6 < 0) )
        {
          v6 = CShellUrl::_ParseDrive(this, (WCHAR *)v9);
          if ( v6 < 0 )
          {
            if ( (unsigned int)(v11 + 1) <= 0x1B
              && (v12 = 134225923, _bittest(&v12, v11 + 1))
              && (v3 & 2) == 0
              && CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
            {
              v7 = 1;
              LODWORD(hMem) = 1;
              if ( PathIsUNCW((LPCWSTR)v9) )
              {
                v6 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v9, (int *)&hMem, v13, ppv);
                v7 = 0;
              }
              else
              {
                v29 = v9;
                v6 = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v9);
                if ( v6 < 0 )
                {
                  if ( *(_WORD *)v9 == 92 )
                  {
                    v7 = 0;
                    v6 = CShellUrl::_ParseCurrentDriveRoot(this, (LPCWSTR)v9, v14);
                  }
                  else
                  {
                    v6 = CShellUrl::_ParseCurrentDir(
                           (const struct _ITEMIDLIST_ABSOLUTE **)this,
                           (unsigned __int16 *)v9,
                           (unsigned __int16 *)&hMem);
                    if ( v6 < 0 )
                    {
                      v6 = CShellUrl::_ParseShellPath(this, (const unsigned __int16 *)v9, (int *)&hMem, v15);
                      if ( v6 < 0 )
                      {
                        v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v9, v3);
                        if ( v6 < 0 )
                          v6 = CShellUrl::_ParseDosAppPath(this, (const unsigned __int16 *)v9, v3);
                      }
                    }
                    v7 = (int)hMem;
                  }
                }
              }
            }
            else if ( (unsigned int)(v11 - 24) <= 1 )
            {
              LOBYTE(v3) = v3 | 0x40;
              v6 = 1;
            }
            else if ( v11 != 9 )
            {
              v7 = 1;
            }
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        v16 = v6 == 0;
        if ( v6 < 0 )
        {
          if ( !v7 && !v28 )
          {
            v17 = v29;
            if ( (v3 & 1) == 0 )
            {
              if ( !v29 )
                v17 = v9;
              v29 = v17;
              if ( CoCreateInstance(
                     &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                     0LL,
                     1u,
                     &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                     &hMem) < 0 )
                goto LABEL_63;
              if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, char *))(*(_QWORD *)hMem + 32LL))(
                      hMem,
                      (unsigned int)v6,
                      v9) )
              {
                if ( (int)PathGetComputerName(v9, v21, v33, 260LL) < 0 )
                {
                  v22 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                  v23 = (HWND)*((_QWORD *)this + 11);
                  if ( v22 )
                  {
                    ShellMessageBoxW(g_hinst, v23, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v17, *(_QWORD *)Buffer);
                    v30 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v30 = 1;
                    ShellMessageBoxW(g_hinst, v23, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v17);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, _BYTE *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *((_QWORD *)this + 11),
                    v33,
                    v9,
                    v6);
                  v30 = 1;
                }
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
LABEL_62:
              v17 = v29;
LABEL_63:
              v18 = 0;
              goto LABEL_26;
            }
LABEL_25:
            v18 = 0;
LABEL_26:
            if ( (int)CShellUrl::_CanContinue(this) >= 0 )
            {
              if ( v28 && ((unsigned int)(v11 + 1) <= 1 || v11 == 9) )
              {
                if ( (v3 & 1) == 0 )
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v9);
                v6 = -2147024891;
                CShellUrl::Reset(this);
              }
              else if ( v6 < 0 && !v30 && (v3 & 1) == 0 && !v18 )
              {
                if ( !v17 )
                  v17 = v9;
                ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v17);
              }
            }
            v19 = v9;
            goto LABEL_30;
          }
          v16 = v6 == 0;
        }
        if ( !v16 && (v3 & 4) == 0 )
        {
          v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, 0x824uLL, &hMem);
          if ( v6 >= 0 )
          {
            SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v9, 2084LL);
            PathRemoveBlanksW((LPWSTR)v9);
            v24 = (WCHAR *)hMem;
            v25 = 0LL;
            LODWORD(hMem) = 2084;
            *v24 = 0;
            if ( (v3 & 0x40) != 0 )
            {
              v25 = 1LL;
              if ( v11 == 2 || v11 == -1 )
                v25 = 3LL;
            }
            v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v25, v9, v24, &hMem);
            v18 = v6 == -2147023673;
            if ( v28 )
            {
              if ( v6 >= 0 )
              {
                v11 = GetUrlSchemeW(v24);
                if ( (unsigned int)(v11 + 1) > 0x1B || (v26 = 134226947, !_bittest(&v26, v11 + 1)) )
                  v28 = 0;
              }
            }
            LocalFree(v24);
            v17 = v29;
            goto LABEL_26;
          }
          goto LABEL_62;
        }
      }
      v17 = v29;
      goto LABEL_25;
    }
    return (unsigned int)-2147024882;
  }
  if ( !v8 )
    return (unsigned int)-2147024882;
  v19 = v8;
LABEL_30:
  LocalFree(v19);
  return (unsigned int)v6;
}
