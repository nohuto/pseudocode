/*
 * XREFs of sub_1803CC624 @ 0x1803CC624
 * Callers:
 *     sub_1803CD750 @ 0x1803CD750 (sub_1803CD750.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CC624(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806223E0, a2);
}
