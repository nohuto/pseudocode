/*
 * XREFs of sub_18051F118 @ 0x18051F118
 * Callers:
 *     sub_18051E200 @ 0x18051E200 (sub_18051E200.c)
 * Callees:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051F118(__int64 a1)
{
  DWORD v3; // [rsp+20h] [rbp-18h]

  sub_18004541C(a1, (HANDLE *)(*(_QWORD *)(a1 + 80) + 48LL), 1u, 0xFFFFFFFF, v3, 0);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 328LL))(*(_QWORD *)(a1 + 48));
}
