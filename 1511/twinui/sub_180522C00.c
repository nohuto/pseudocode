/*
 * XREFs of sub_180522C00 @ 0x180522C00
 * Callers:
 *     sub_180049AD0 @ 0x180049AD0 (sub_180049AD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180522C00(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v5 = *a3;
  v3 = v5;
  sub_180007414(&v5);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
