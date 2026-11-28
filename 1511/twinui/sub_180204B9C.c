/*
 * XREFs of sub_180204B9C @ 0x180204B9C
 * Callers:
 *     sub_180204C20 @ 0x180204C20 (sub_180204C20.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180204B9C(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  *(_DWORD *)(a1 + 72) = a5;
  *(_DWORD *)(a1 + 32) = a3;
  sub_1800CF278((__int64 *)(a1 + 24), a2);
  sub_1800CF278((__int64 *)(a1 + 64), a4);
  sub_1800C57DC(a1 + 40);
  *(_QWORD *)(a1 + 48) = -1LL;
  *(_QWORD *)(a1 + 56) = -1LL;
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 32LL))(a4, a1 + 40);
}
