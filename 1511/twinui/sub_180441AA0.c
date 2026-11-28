/*
 * XREFs of sub_180441AA0 @ 0x180441AA0
 * Callers:
 *     sub_180162870 @ 0x180162870 (sub_180162870.c)
 *     sub_18016A9C0 @ 0x18016A9C0 (sub_18016A9C0.c)
 *     sub_1802BDAE8 @ 0x1802BDAE8 (sub_1802BDAE8.c)
 *     sub_1802C3A10 @ 0x1802C3A10 (sub_1802C3A10.c)
 *     sub_18043E4FC @ 0x18043E4FC (sub_18043E4FC.c)
 *     sub_180440040 @ 0x180440040 (sub_180440040.c)
 *     sub_1804400E8 @ 0x1804400E8 (sub_1804400E8.c)
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180441AA0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 6);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 6, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 64))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
