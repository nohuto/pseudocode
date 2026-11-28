/*
 * XREFs of ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804296F0
 * Callers:
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804273E4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180428CAC (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x18021B12C (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180459244 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall CFSFolder::_GetPlaceholderStates(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Data; // ebx
  unsigned int v7; // r8d
  enum PLACEHOLDER_STATES PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  LONG v9; // ebx
  Windows::Internal::FilePlaceholderHelper *v11; // [rsp+20h] [rbp-738h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-714h]
  const struct IDFOLDER *v13[148]; // [rsp+290h] [rbp-4C8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v13, this, a2, a3);
  Data = CFileSysItemString::GetFindData(v13, 2, (struct tagWIN32_FIND_DATA_EX *)&v11);
  if ( Data >= 0 )
  {
    PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              (Windows::Internal::FilePlaceholderHelper *)(unsigned int)v11,
                                                              v12,
                                                              v7);
    v9 = PlaceholderStatesFromFileAttributesAndReparsePointTag;
    if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 6) == 6
      && (PlaceholderStatesFromFileAttributesAndReparsePointTag & 1) == 0
      && (unsigned int)CFSFolder::_IsNetFolder(this) )
    {
      v9 |= 1u;
    }
    a4->lVal = v9;
    a4->vt = 19;
    Data = 0;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
  return (unsigned int)Data;
}
