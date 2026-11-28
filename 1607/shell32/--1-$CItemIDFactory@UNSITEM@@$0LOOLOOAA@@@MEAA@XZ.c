/*
 * XREFs of ??1?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ @ 0x18033C774
 * Callers:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18033C800 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAAPEAXI@Z @ 0x18033C970 (--_E-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<NSITEM,3203132928>::`vftable';
  *a1 = &CItemIDFactory<NSITEM,3203132928>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
