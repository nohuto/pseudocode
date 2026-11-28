/*
 * XREFs of ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248
 * Callers:
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18043F9B0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x1804403F4 (-_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DisplayNameFromSelf @ 0x1802A1034 (DisplayNameFromSelf.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall CFSFolder::_GetNormalDisplayName(
        CFSFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _HIDDENITEMID *a3,
        int a4,
        char *pszUrl)
{
  unsigned int v6; // r14d
  const struct IDFOLDER *v9; // rax
  int v10; // ebx
  char *v11; // rax
  char *v12; // rax
  void *v14; // [rsp+30h] [rbp-4F8h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-4F0h] BYREF
  _BYTE v16[1184]; // [rsp+50h] [rbp-4D8h] BYREF

  v6 = (unsigned int)a3;
  v9 = CFSFolder::_IsValidID(a1, a2, a3);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, a1, a2, v9);
  if ( (unsigned int)CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v16, 3, &v15)
    && (unsigned int)SHQueryShellFolderValue(&v15) )
  {
    v10 = CFSFolder::_Bind(
            a1,
            0LL,
            (ITEMIDLIST *)a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (struct IUnknown **)&v14);
    if ( v10 < 0 )
      goto LABEL_11;
    v10 = DisplayNameFromSelf(v14, v6, pszUrl);
    if ( v10 == 1 )
    {
      v11 = (char *)CFileSysItemString::UIName((__int64)v16, a4);
      v10 = StringCchCopyW(pszUrl, 260LL, v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    v12 = (char *)CFileSysItemString::UIName((__int64)v16, a4);
    v10 = StringCchCopyW(pszUrl, 260LL, v12);
  }
  if ( v10 >= 0 && (*((_BYTE *)a1 + 536) & 0x20) != 0 )
    v10 = UrlUnescapeW((PWSTR)pszUrl, 0LL, 0LL, 0x100000u);
LABEL_11:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16);
  return (unsigned int)v10;
}
