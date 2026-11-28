/*
 * XREFs of sub_1800C0864 @ 0x1800C0864
 * Callers:
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 *     sub_18020212C @ 0x18020212C (sub_18020212C.c)
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 *     sub_18050B88C @ 0x18050B88C (sub_18050B88C.c)
 *     sub_180515D50 @ 0x180515D50 (sub_180515D50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800C0864(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
