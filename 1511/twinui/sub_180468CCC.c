/*
 * XREFs of sub_180468CCC @ 0x180468CCC
 * Callers:
 *     sub_18046E280 @ 0x18046E280 (sub_18046E280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180468CCC(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    sub_180008184(a2);
    (***(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8))(*(_QWORD *)(a1 + 8), &unk_1806CBFD8, a2);
  }
  return a2;
}
