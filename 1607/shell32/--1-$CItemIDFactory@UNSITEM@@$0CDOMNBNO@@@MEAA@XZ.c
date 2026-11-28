/*
 * XREFs of ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ @ 0x180339780
 * Callers:
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1803397B0 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAAPEAXI@Z @ 0x180339AB0 (--_E-$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<NSITEM,602722782>::`vftable';
  *a1 = &CItemIDFactory<NSITEM,602722782>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
