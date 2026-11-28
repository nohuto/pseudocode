/*
 * XREFs of sub_18013FE48 @ 0x18013FE48
 * Callers:
 *     sub_18004762C @ 0x18004762C (sub_18004762C.c)
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013FE48(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806177D0, a2);
}
