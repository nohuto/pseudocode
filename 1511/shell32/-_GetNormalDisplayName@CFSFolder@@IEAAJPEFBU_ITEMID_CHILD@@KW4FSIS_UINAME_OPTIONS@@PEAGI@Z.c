/*
 * XREFs of ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798
 * Callers:
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18015DDD0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180427D40 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x180428AB8 (-_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DisplayNameFromSelf @ 0x180244058 (DisplayNameFromSelf.c)
 *     SHQueryShellFolderValue @ 0x1802CD7E0 (SHQueryShellFolderValue.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNormalDisplayName(
        CFSFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        unsigned int a4,
        char *pszUrl)
{
  const struct IDFOLDER *v9; // rax
  int v10; // esi
  char *v11; // rax
  char *v12; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-4F8h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-4F0h] BYREF
  _BYTE v16[1184]; // [rsp+50h] [rbp-4D8h] BYREF

  v9 = (const struct IDFOLDER *)CFSFolder::_IsValidID(a1, a2);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, a1, a2, v9);
  if ( (unsigned int)CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v16, 3, &v15)
    && (unsigned int)SHQueryShellFolderValue(&v15) )
  {
    v10 = CFSFolder::_Bind(
            (void **)a1,
            0LL,
            (const ITEMIDLIST *)a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)SecuritySet);
    if ( v10 < 0 )
      goto LABEL_11;
    v10 = DisplayNameFromSelf(*(_QWORD *)SecuritySet, a3, pszUrl);
    if ( v10 == 1 )
    {
      v11 = (char *)CFileSysItemString::UIName(v16, a4);
      v10 = StringCchCopyW(pszUrl, 260LL, v11);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  else
  {
    v12 = (char *)CFileSysItemString::UIName(v16, a4);
    v10 = StringCchCopyW(pszUrl, 260LL, v12);
  }
  if ( v10 >= 0 && (*((_BYTE *)a1 + 536) & 0x20) != 0 )
    v10 = UrlUnescapeW((PWSTR)pszUrl, 0LL, 0LL, 0x100000u);
LABEL_11:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16);
  return (unsigned int)v10;
}
