/*
 * XREFs of sub_1802DA300 @ 0x1802DA300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA300(__int64 a1)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 96LL))(*(_QWORD *)(a1 + 200), 1LL);
  sub_1800C57DC(a1 + 128);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192), v2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 72LL))(*(_QWORD *)(a1 + 200), 1LL);
}
