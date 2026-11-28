/*
 * XREFs of sub_18056B4E4 @ 0x18056B4E4
 * Callers:
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18056B4E4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_180761470;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 280LL))(*(_QWORD *)(a1 + 288)) == v1;
}
