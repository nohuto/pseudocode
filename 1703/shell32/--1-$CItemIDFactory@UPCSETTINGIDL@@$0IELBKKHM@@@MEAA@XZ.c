/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18022FD70
 * Callers:
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x18022FFC0 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1802973DC (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18029A31C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x18029A490 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1802D7238 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x180314188 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1803FB438 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x180419C28 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18047B83C (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
