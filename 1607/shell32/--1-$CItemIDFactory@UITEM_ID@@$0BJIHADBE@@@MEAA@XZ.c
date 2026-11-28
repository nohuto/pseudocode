/*
 * XREFs of ??1?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAA@XZ @ 0x1804AB114
 * Callers:
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804AB144 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAAPEAXI@Z @ 0x1804AB240 (--_E-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<ITEM_ID,428278548>::~CItemIDFactory<ITEM_ID,428278548>(_QWORD *a1)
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
