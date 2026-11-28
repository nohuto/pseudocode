/*
 * XREFs of sub_18003EC20 @ 0x18003EC20
 * Callers:
 *     sub_18003EB60 @ 0x18003EB60 (sub_18003EB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EC20(__int64 a1, _DWORD *a2)
{
  *a2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
