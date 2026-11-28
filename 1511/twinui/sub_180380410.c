/*
 * XREFs of sub_180380410 @ 0x180380410
 * Callers:
 *     sub_180380F40 @ 0x180380F40 (sub_180380F40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180380410(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v5 = *a3;
  v3 = v5;
  sub_180007414(&v5);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 752LL))(v3);
  sub_180008184(&v5);
  return 1LL;
}
