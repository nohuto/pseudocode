/*
 * XREFs of sub_18004ACEC @ 0x18004ACEC
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180503C20 @ 0x180503C20 (sub_180503C20.c)
 *     sub_1805048B0 @ 0x1805048B0 (sub_1805048B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004ACEC(__int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 16) == 0;
  *(_QWORD *)a1 = &off_180600B08;
  if ( !v1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  return sub_1800CA7D0(a1 + 8);
}
