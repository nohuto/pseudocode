/*
 * XREFs of sub_1804C74E8 @ 0x1804C74E8
 * Callers:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 *     sub_1804DB90C @ 0x1804DB90C (sub_1804DB90C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C74E8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_18061F4E0, a2);
}
