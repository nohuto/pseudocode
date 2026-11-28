/*
 * XREFs of sub_1802BCF64 @ 0x1802BCF64
 * Callers:
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BCF64(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B4038, a2);
}
