/*
 * XREFs of sub_1802B0F78 @ 0x1802B0F78
 * Callers:
 *     sub_1802B7928 @ 0x1802B7928 (sub_1802B7928.c)
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0F78(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B3008, a2);
}
