/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804CE2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x1804CDBEC (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x1804CDC38 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CF3C0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1804CFB84 (-_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804CFCEC (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x1804CFFC8 (-_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  HRESULT State; // ebx
  CBackPropSheetPage *v7; // rcx
  int v8; // r8d
  int v9; // r8d
  PWSTR v11; // rax
  int v12; // eax
  __int64 v13; // r8
  LPCWSTR *v14; // r15
  int v15; // ebp
  BOOL v16; // r12d
  __int64 v17; // rax
  int v18; // r8d
  __int64 v19; // rdx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
      State = CBackPropSheetPage::_SetNewWallpaperTile(v7, a3->cyVal.Lo, v8);
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper(
                               (CBackPropSheetPage *)((char *)this - 48),
                               a3->bstrVal,
                               v9);
      }
      if ( (unsigned int)IsIconHeaderProperty(a2) )
      {
        State = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
        if ( State >= 0 )
        {
          StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
          State = SHCLSIDFromString(psz, &pclsid);
          if ( State >= 0 )
          {
            v11 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v11 )
            {
              StringCchCopyW((char *)psz, 260LL, (char *)v11 + 2);
              StringCchCopyW((char *)pszIconFile, 260LL, a3->pcVal);
              v12 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile,
                                     v12);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( aSp0[v13] );
      v14 = (LPCWSTR *)&off_1805DB038;
      v15 = 0;
      v16 = StrCmpNIW(a2, L"SP_1", v13) == 0;
      while ( 1 )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( aSp0[v17] );
        if ( !lstrcmpiW(&a2[(unsigned int)v17], *v14) )
          break;
        ++v15;
        v14 += 4;
        if ( (unsigned __int64)v15 >= 6 )
          return (unsigned int)State;
      }
      v18 = a3->iVal == 0xFFFF;
      v19 = v15 + 6LL * v16;
      if ( *((_DWORD *)this + 2 * v19 + 1312) != v18 )
      {
        *((_DWORD *)this + 2 * v19 + 1312) = v18;
        *((_DWORD *)this + 2 * v19 + 1313) = 1;
        *((_DWORD *)this + 1336) = 1;
      }
      return 0;
    }
  }
  return (unsigned int)State;
}
