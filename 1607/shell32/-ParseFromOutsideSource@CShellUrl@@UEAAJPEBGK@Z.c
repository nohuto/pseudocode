/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180144D20
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180146A20 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18018D074 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18004A36C (GetUrlSchemeW.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x180143EF4 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x180143F30 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x180144A48 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x180144ACC (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x180144B34 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180144BD8 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18018D538 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18018D5DC (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180369F90 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x180369FEC (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18036A074 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18036A204 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // edi
  char *v7; // r13
  int v8; // r12d
  char *v9; // rbx
  int UrlSchemeW; // eax
  int v11; // r15d
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  __int64 v15; // rcx
  const unsigned __int16 *v17; // rdx
  DWORD v18; // eax
  HWND v19; // rdx
  WCHAR *v20; // r12
  __int64 v21; // r8
  int v22; // ecx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+44h] [rbp-BCh]
  BOOL v26; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v29[264]; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v26 = 0;
  v3 = a3;
  v25 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  v8 = 0;
  if ( (a3 & 0x80u) != 0 || (v24 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v24 = 0;
  *((_DWORD *)this + 15) = v3;
  v9 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( *(_WORD *)pszStr2 )
  {
    if ( v9 )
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
      if ( UrlSchemeW != 9 || !v24 )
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
              v8 = 1;
              LODWORD(hMem) = 1;
              if ( PathIsUNCW((LPCWSTR)v9) )
              {
                v6 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v9, (int *)&hMem, v13, ppv);
                v8 = 0;
              }
              else
              {
                v7 = v9;
                v6 = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v9);
                if ( v6 < 0 )
                {
                  if ( *(_WORD *)v9 == 92 )
                  {
                    v8 = 0;
                    v6 = CShellUrl::_ParseCurrentDriveRoot(this, (PCWSTR)v9, v14);
                  }
                  else
                  {
                    v6 = CShellUrl::_ParseCurrentDir(
                           (const struct _ITEMIDLIST_ABSOLUTE **)this,
                           (unsigned __int16 *)v9,
                           (unsigned __int16 *)&hMem);
                    if ( v6 < 0 )
                    {
                      v6 = CShellUrl::_ParseShellPath((HDPA *)this, (unsigned __int16 *)v9, (unsigned __int16 *)&hMem);
                      if ( v6 < 0 )
                      {
                        v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v9, v3);
                        if ( v6 < 0 )
                          v6 = CShellUrl::_ParseDosAppPath(this, (const unsigned __int16 *)v9, v3);
                      }
                    }
                    v8 = (int)hMem;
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
              v8 = 1;
            }
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v6 >= 0 || v8 || v24 )
        {
          if ( v6 )
          {
            if ( (v3 & 4) == 0 )
            {
              v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v15, 64, 0x824uLL, &hMem);
              if ( v6 >= 0 )
              {
                SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v9, 2084LL);
                PathRemoveBlanksW((LPWSTR)v9);
                v20 = (WCHAR *)hMem;
                v21 = 0LL;
                LODWORD(hMem) = 2084;
                *v20 = 0;
                if ( (v3 & 0x40) != 0 )
                {
                  v21 = 1LL;
                  if ( v11 == 2 || v11 == -1 )
                    v21 = 3LL;
                }
                v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v21, v9, v20, &hMem);
                v26 = v6 == -2147023673;
                if ( v24 )
                {
                  if ( v6 >= 0 )
                  {
                    v11 = GetUrlSchemeW(v20);
                    if ( (unsigned int)(v11 + 1) > 0x1B || (v22 = 134226947, !_bittest(&v22, v11 + 1)) )
                      v24 = 0;
                  }
                }
                LocalFree(v20);
              }
            }
          }
        }
        else if ( (v3 & 1) == 0 )
        {
          if ( !v7 )
            v7 = v9;
          if ( CoCreateInstance(
                 &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                 0LL,
                 1u,
                 &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                 &hMem) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, char *))(*(_QWORD *)hMem + 32LL))(
                    hMem,
                    (unsigned int)v6,
                    v9) )
            {
              if ( PathGetComputerName((const unsigned __int16 *)v9, v17, v29, 0x104u) < 0 )
              {
                v18 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                v19 = (HWND)*((_QWORD *)this + 11);
                if ( v18 )
                {
                  ShellMessageBoxW(g_hinst, v19, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v7, *(_QWORD *)Buffer);
                  v25 = 1;
                  LocalFree(*(HLOCAL *)Buffer);
                }
                else
                {
                  v25 = 1;
                  ShellMessageBoxW(g_hinst, v19, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v7);
                }
              }
              else
              {
                (*(void (__fastcall **)(HLOCAL, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                  hMem,
                  *((_QWORD *)this + 11),
                  v29,
                  v9,
                  v6);
                v25 = 1;
              }
            }
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v24 && ((unsigned int)(v11 + 1) <= 1 || v11 == 9) )
        {
          if ( (v3 & 1) == 0 )
            ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v9);
          v6 = -2147024891;
          CShellUrl::Reset(this);
        }
        else if ( v6 < 0 && !v25 && (v3 & 1) == 0 && !v26 )
        {
          if ( !v7 )
            v7 = v9;
          ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v7);
        }
      }
      goto LABEL_28;
    }
    return (unsigned int)-2147024882;
  }
  if ( !v9 )
    return (unsigned int)-2147024882;
LABEL_28:
  LocalFree(v9);
  return (unsigned int)v6;
}
