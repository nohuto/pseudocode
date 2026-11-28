/*
 * XREFs of ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ @ 0x180512C98
 * Callers:
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180395084 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803B3DB8 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B8674 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x18045B484 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804A3624 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x180512CDC (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180512D30 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ @ 0x18059D8AC (--1-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void **__fastcall CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<ITEMID,1495602435>::`vftable';
  *a1 = &CItemIDFactory<ITEMID,1495602435>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
