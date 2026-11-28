/*
 * XREFs of ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18016EB00
 * Callers:
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F300 (-_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     GetFolderString @ 0x18008D900 (GetFolderString.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180174278 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180196040 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x18027ACE0 (FreeKnownFolderDefinitionFields.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetFolderIconPath(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5,
        int *a6)
{
  int v7; // r15d
  unsigned int v9; // r12d
  int v10; // r14d
  int v11; // edi
  int v12; // eax
  void **ppv; // r15
  struct IUnknown *v15; // rdx
  unsigned int v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct ICachedPrivateProfile *v18; // [rsp+40h] [rbp-C0h] BYREF
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t String[16]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v17[0] = a3;
  v7 = 0;
  *a4 = 0;
  v9 = 0;
  if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                            + 72LL))(
         (char *)this + 312,
         a2,
         pszPathIn,
         260LL) < 0 )
    goto LABEL_22;
  v10 = 0;
  v11 = 0;
  if ( !v17[0] && CFSFolder::_GetDesktopIniForItem(this, a2, &v18) >= 0 )
  {
    if ( (unsigned int)GetFolderString((__int64)v18, (__int64)L".ShellClassInfo", (__int64)L"IconResource", a4, 260) )
    {
      v12 = PathParseIconLocationW(a4);
    }
    else
    {
      if ( !(unsigned int)GetFolderString((__int64)v18, (__int64)L".ShellClassInfo", (__int64)L"IconFile", a4, 260) )
        goto LABEL_12;
      if ( !a6 )
        goto LABEL_11;
      if ( !(unsigned int)GetFolderString((__int64)v18, (__int64)L".ShellClassInfo", (__int64)L"IconIndex", String, 16) )
        goto LABEL_12;
      v12 = _wtoi(String);
    }
    v10 = v12;
LABEL_11:
    v11 = 1;
LABEL_12:
    (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v11 )
      goto LABEL_25;
  }
  ppv = (void **)((char *)this + 656);
  if ( !*((_QWORD *)this + 82)
    && SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, ppv) < 0
    || (*(int (__fastcall **)(void *, WCHAR *, _QWORD, unsigned int *))(*(_QWORD *)*ppv + 80LL))(
         *ppv,
         pszPathIn,
         0LL,
         v17) < 0 )
  {
    goto LABEL_22;
  }
  v7 = 1;
  if ( (*(int (__fastcall **)(_QWORD, KNOWNFOLDER_DEFINITION *))(**(_QWORD **)v17 + 88LL))(*(_QWORD *)v17, &pKFD) >= 0 )
  {
    if ( pKFD.pszIcon && (unsigned int)SHExpandEnvironmentStringsW(pKFD.pszIcon, a4, 260LL) )
    {
      v10 = PathParseIconLocationW(a4);
      v11 = 1;
    }
    FreeKnownFolderDefinitionFields(&pKFD);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
  if ( !v11 )
    goto LABEL_22;
LABEL_25:
  if ( PathCchCombine(a4, 0x104uLL, pszPathIn, a4) < 0 )
    goto LABEL_22;
  if ( !v7 )
  {
    if ( (int)SHMapUrlToZone(a4, v15, 1u, v17) >= 0 && !v17[0]
      || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
    {
      v9 = PathFileExistsAndAttributesW(a4, 0LL);
      if ( v9 )
        goto LABEL_32;
    }
LABEL_22:
    if ( a6 )
      GetShellIconLocationParts(SIID_FOLDER, a4, 0x104u, a6);
    return v9;
  }
  v9 = 1;
LABEL_32:
  if ( a6 )
    *a6 = v10;
  return v9;
}
