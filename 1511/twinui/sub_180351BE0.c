/*
 * XREFs of sub_180351BE0 @ 0x180351BE0
 * Callers:
 *     sub_180352190 @ 0x180352190 (sub_180352190.c)
 *     sub_180352480 @ 0x180352480 (sub_180352480.c)
 *     sub_1803525F0 @ 0x1803525F0 (sub_1803525F0.c)
 *     sub_180352750 @ 0x180352750 (sub_180352750.c)
 *     sub_180352990 @ 0x180352990 (sub_180352990.c)
 *     sub_180352AF0 @ 0x180352AF0 (sub_180352AF0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180351BE0(_QWORD *a1, __int64 *a2)
{
  sub_1800CE624(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, &dword_1805EEBD0, a2);
}
