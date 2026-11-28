/*
 * XREFs of ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18021BBF0
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427320 (-_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     GetFolderString @ 0x180057FD8 (GetFolderString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FreeKnownFolderDefinitionFields @ 0x180239ED0 (FreeKnownFolderDefinitionFields.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180278480 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180426B94 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 */

__int64 __fastcall CFSFolder::_GetFolderIconPath(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int *a6)
{
  unsigned int v6; // r13d
  __int64 v7; // rax
  int v9; // r12d
  int v10; // r14d
  int v11; // eax
  _QWORD *v12; // rdi
  int v14; // [rsp+30h] [rbp-D0h]
  struct ICachedPrivateProfile *v16; // [rsp+40h] [rbp-C0h] BYREF
  CFSFolder *v17; // [rsp+48h] [rbp-B8h] BYREF
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t String[16]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v17 = this;
  *a4 = 0;
  v6 = 0;
  v7 = *((_QWORD *)this + 39);
  LODWORD(v16) = a3;
  if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(v7 + 72))(
         (char *)this + 312,
         a2,
         pszPathIn,
         260LL) < 0 )
    goto LABEL_28;
  v9 = 0;
  v10 = 0;
  v14 = 0;
  if ( (_DWORD)v16 || CFSFolder::_GetDesktopIniForItem(v17, a2, &v16) < 0 )
    goto LABEL_13;
  if ( (unsigned int)GetFolderString((__int64)v16, (__int64)L".ShellClassInfo", (__int64)L"IconResource", a4, 260) )
  {
    v11 = PathParseIconLocationW(a4);
  }
  else
  {
    if ( !(unsigned int)GetFolderString((__int64)v16, (__int64)L".ShellClassInfo", (__int64)L"IconFile", a4, 260) )
      goto LABEL_12;
    if ( !a6 )
      goto LABEL_11;
    if ( !(unsigned int)GetFolderString((__int64)v16, (__int64)L".ShellClassInfo", (__int64)L"IconIndex", String, 16) )
      goto LABEL_12;
    v11 = _wtoi(String);
  }
  v9 = v11;
LABEL_11:
  v10 = 1;
LABEL_12:
  (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v16 + 16LL))(v16);
  if ( !v10 )
  {
LABEL_13:
    v12 = (_QWORD *)((char *)v17 + 656);
    if ( !*((_QWORD *)v17 + 82)
      && SHCoCreateInstance(
           0LL,
           &CLSID_KnownFolderManager,
           0LL,
           &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
           (void **)v17 + 82) < 0
      || (*(int (__fastcall **)(_QWORD, WCHAR *, _QWORD, CFSFolder **))(*(_QWORD *)*v12 + 80LL))(
           *v12,
           pszPathIn,
           0LL,
           &v17) < 0 )
    {
      goto LABEL_28;
    }
    v14 = 1;
    if ( (*(int (__fastcall **)(CFSFolder *, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v17 + 88LL))(v17, &pKFD) >= 0 )
    {
      if ( pKFD.pszIcon && (unsigned int)SHExpandEnvironmentStringsW(pKFD.pszIcon, a4, 260LL) )
      {
        v9 = PathParseIconLocationW(a4);
        v10 = 1;
      }
      FreeKnownFolderDefinitionFields(&pKFD);
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !v10 )
      goto LABEL_28;
  }
  if ( PathCchCombine(a4, 0x104uLL, pszPathIn, a4) >= 0 )
  {
    if ( v14 )
    {
      v6 = 1;
      goto LABEL_26;
    }
    v6 = PathFileExistsAndAttributesW(a4, 0LL);
    if ( v6 )
    {
LABEL_26:
      if ( a6 )
        *a6 = v9;
      return v6;
    }
  }
LABEL_28:
  if ( a6 )
    GetShellIconLocationParts(SIID_FOLDER, a4, 0x104u, a6);
  return v6;
}
