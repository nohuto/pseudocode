/*
 * XREFs of ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A160
 * Callers:
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18042636C (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 *     ?_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426D50 (-_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18021BEE0 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSize(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned __int64 v8; // rbx
  LARGE_INTEGER v9; // rcx
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+20h] [rbp-708h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+28h] [rbp-700h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+30h] [rbp-6F8h] BYREF
  _BYTE v14[584]; // [rsp+40h] [rbp-6E8h] BYREF
  __int64 v15; // [rsp+288h] [rbp-4A0h]
  __int64 v16; // [rsp+290h] [rbp-498h]
  WCHAR DirectoryName[264]; // [rsp+4E0h] [rbp-248h] BYREF

  v8 = 0LL;
  if ( (unsigned int)CFSFolder::_GetMountingPointInfo(a1, a3, (char *)DirectoryName) )
  {
    if ( GetDiskFreeSpaceExW(DirectoryName, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes) )
    {
      a4->vt = 21;
      a4->uhVal = TotalNumberOfBytes;
    }
  }
  else if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v14, a1, a2, a3);
    if ( v16 && *(_WORD *)(v16 + 2) >= 7u )
      v8 = (unsigned __int64)*(unsigned int *)(v16 + 28) << 32;
    v9.QuadPart = v8 + *(unsigned int *)(v15 + 4);
    if ( v9.QuadPart != -1 )
    {
      a4->hVal = v9;
      a4->vt = 21;
    }
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v14);
  }
  return 0LL;
}
