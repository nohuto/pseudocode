/*
 * XREFs of ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804CBF30
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x1804CBC4C (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x1804CBC98 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x1804CCCF0 (-_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x1804CD140 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CD4F4 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     VariantChangeTypeForRead @ 0x1805609B8 (VariantChangeTypeForRead.c)
 */

__int64 __fastcall CBackPropSheetPage::Read(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  HRESULT inited; // ebx
  WCHAR *v8; // rcx
  PWSTR v9; // rax
  int v10; // r9d
  SHORT v11; // r15
  __int64 v12; // r8
  int v13; // r12d
  LPCWSTR *v14; // r13
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v19; // [rsp+28h] [rbp-D8h]
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[264]; // [rsp+260h] [rbp+160h] BYREF

  inited = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)inited;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v22,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v22, psz, 260LL) )
      StringCchCopyW((char *)psz, 260LL, (char *)v22);
LABEL_7:
    v8 = psz;
LABEL_26:
    inited = InitVariantFromString(v8, a3);
LABEL_44:
    if ( inited >= 0 )
      return (unsigned int)VariantChangeTypeForRead(a3);
    return (unsigned int)inited;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize((CBackPropSheetPage *)((char *)this - 48));
    if ( inited < 0 )
      return (unsigned int)inited;
    v8 = (WCHAR *)*((_QWORD *)this + 682);
    if ( v8 )
      goto LABEL_26;
    v8 = (WCHAR *)*((_QWORD *)this + 680);
    if ( v8 )
      goto LABEL_26;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
               g_pActiveDesk,
               psz,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"Background_TILE") )
  {
    if ( !g_pActiveDesk )
      return (unsigned int)inited;
    pclsid.Data1 = 8;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, CLSID *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
               g_pActiveDesk,
               &pclsid,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
    a3->lVal = *(_DWORD *)&pclsid.Data2;
    a3->vt = 19;
    goto LABEL_44;
  }
  if ( !(unsigned int)IsIconHeaderProperty(a2) )
  {
    if ( !(unsigned int)IsShowDeskIconProperty(a2) )
      return (unsigned int)inited;
    v11 = -1;
    v12 = -1LL;
    do
      ++v12;
    while ( aSp0[v12] );
    v13 = 0;
    v14 = (LPCWSTR *)&off_1806A0E78;
    pclsid.Data1 = StrCmpNIW(a2, L"SP_1", v12) == 0;
    while ( 1 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( aSp0[v15] );
      if ( !lstrcmpiW(&a2[(unsigned int)v15], *v14) )
        break;
      ++v13;
      v14 += 4;
      if ( (unsigned __int64)v13 >= 6 )
        return (unsigned int)inited;
    }
    v16 = -1LL;
    a3->vt = 11;
    do
      ++v16;
    while ( aSp0[v16] );
    if ( StrCmpNIW(L"POLI", a2, v16) )
      v17 = *((_DWORD *)this + 12 * (int)pclsid.Data1 + 2 * v13 + 1312);
    else
      v17 = *((_DWORD *)this + 2 * v13 + 1338);
    if ( !v17 )
      v11 = 0;
    a3->iVal = v11;
    inited = 0;
    goto LABEL_44;
  }
  inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
  if ( inited >= 0 )
  {
    StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited >= 0 )
    {
      v9 = StrChrW(a2 + 8, 0x3Au);
      if ( !v9 )
        v9 = StrChrW(a2 + 8, 0x3Bu);
      inited = -2147467259;
      if ( v9 )
      {
        inited = CBackPropSheetPage::_GetIconPath(
                   (CBackPropSheetPage *)((char *)this - 48),
                   &pclsid,
                   v9 + 1,
                   v10,
                   v22,
                   v19);
        if ( inited >= 0 )
        {
          v8 = v22;
          goto LABEL_26;
        }
      }
    }
  }
  return (unsigned int)inited;
}
