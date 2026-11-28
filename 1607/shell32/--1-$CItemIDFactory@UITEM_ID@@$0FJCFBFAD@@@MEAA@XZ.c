/*
 * XREFs of ??1?$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAA@XZ @ 0x180488894
 * Callers:
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1804888C4 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??_G?$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAAPEAXI@Z @ 0x180488A10 (--_G-$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<ITEM_ID,1495602435>::~CItemIDFactory<ITEM_ID,1495602435>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,1495602435>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,1495602435>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
