/*
 * XREFs of ??1?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAA@XZ @ 0x18036C260
 * Callers:
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x18036C290 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAAPEAXI@Z @ 0x18036C410 (--_E-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<PUBITEMID,427165698>::~CItemIDFactory<PUBITEMID,427165698>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<PUBITEMID,427165698>::`vftable';
  *a1 = &CItemIDFactory<PUBITEMID,427165698>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
