/*
 * XREFs of ??1?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAA@XZ @ 0x18025A1DC
 * Callers:
 *     ??_E?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x18038CA50 (--_E-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<ITEM_ID,427229478>::~CItemIDFactory<ITEM_ID,427229478>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
