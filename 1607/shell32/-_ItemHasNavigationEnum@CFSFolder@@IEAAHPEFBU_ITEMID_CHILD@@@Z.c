/*
 * XREFs of ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180441C04
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     ?_GetEnumMode@CFSFolder@@IEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z @ 0x180257BA0 (-_GetEnumMode@CFSFolder@@IEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z.c)
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

_BOOL8 __fastcall CFSFolder::_ItemHasNavigationEnum(CFSFolder *this, const struct _ITEMID_CHILD *a2)
{
  BOOL v2; // ebx
  struct _GUID v4; // [rsp+20h] [rbp-4C8h] BYREF
  _BYTE v5[1184]; // [rsp+30h] [rbp-4B8h] BYREF

  v2 = 0;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v5, this, a2, 0LL);
  if ( (unsigned int)CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v5, 3, &v4) )
    v2 = SHQueryShellFolderValue(&v4, 0x4000);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v5);
  return v2;
}
