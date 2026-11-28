/*
 * XREFs of sub_1802ECEA8 @ 0x1802ECEA8
 * Callers:
 *     sub_1802EDFC0 @ 0x1802EDFC0 (sub_1802EDFC0.c)
 *     sub_1802EE320 @ 0x1802EE320 (sub_1802EE320.c)
 *     sub_1802EE460 @ 0x1802EE460 (sub_1802EE460.c)
 *     sub_1802EE8D0 @ 0x1802EE8D0 (sub_1802EE8D0.c)
 *     sub_1802EEDC0 @ 0x1802EEDC0 (sub_1802EEDC0.c)
 *     sub_1802EF820 @ 0x1802EF820 (sub_1802EF820.c)
 *     sub_1802F00F0 @ 0x1802F00F0 (sub_1802F00F0.c)
 *     sub_1802F01F0 @ 0x1802F01F0 (sub_1802F01F0.c)
 *     sub_1802F0400 @ 0x1802F0400 (sub_1802F0400.c)
 *     sub_1802F0FA0 @ 0x1802F0FA0 (sub_1802F0FA0.c)
 *     sub_1802F1010 @ 0x1802F1010 (sub_1802F1010.c)
 *     sub_1805ACCB0 @ 0x1805ACCB0 (sub_1805ACCB0.c)
 *     sub_1805AF2A0 @ 0x1805AF2A0 (sub_1805AF2A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802ECEA8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B7758, a2);
}
