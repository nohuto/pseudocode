/*
 * XREFs of ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180195D30
 * Callers:
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x1801739F4 (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F3C4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 * Callees:
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175718 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetPlaceholderStates(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Data; // ebx
  LONG PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  LONG v8; // ebx
  _DWORD v10[156]; // [rsp+20h] [rbp-738h] BYREF
  const struct IDFOLDER *v11[148]; // [rsp+290h] [rbp-4C8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v11, this, a2, a3);
  Data = CFileSysItemString::GetFindData(v11, 2, (struct tagWIN32_FIND_DATA_EX *)v10);
  if ( Data >= 0 )
  {
    PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              v10[0],
                                                              v10[9]);
    v8 = PlaceholderStatesFromFileAttributesAndReparsePointTag;
    if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 6) == 6
      && (PlaceholderStatesFromFileAttributesAndReparsePointTag & 1) == 0
      && (unsigned int)CFSFolder::_IsNetFolder(this) )
    {
      v8 |= 1u;
    }
    a4->lVal = v8;
    a4->vt = 19;
    Data = 0;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v11);
  return (unsigned int)Data;
}
