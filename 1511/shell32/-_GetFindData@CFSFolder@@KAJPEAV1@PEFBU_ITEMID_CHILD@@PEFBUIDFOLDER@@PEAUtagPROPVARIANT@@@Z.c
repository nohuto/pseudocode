/*
 * XREFs of ?_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetFindData(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        PROPVARIANT *ppropvar)
{
  int Data; // ebx
  _BYTE pv[624]; // [rsp+20h] [rbp-728h] BYREF
  const struct IDFOLDER *v8[148]; // [rsp+290h] [rbp-4B8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v8, a1, a2, a3);
  Data = CFileSysItemString::GetFindData(v8, 2, (struct tagWIN32_FIND_DATA_EX *)pv);
  if ( Data >= 0 )
    Data = InitPropVariantFromBuffer(pv, 0x250u, ppropvar);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v8);
  return (unsigned int)Data;
}
