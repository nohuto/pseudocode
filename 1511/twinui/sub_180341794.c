/*
 * XREFs of sub_180341794 @ 0x180341794
 * Callers:
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_1803467B4 @ 0x1803467B4 (sub_1803467B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180341794(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806B7E38, a2);
}
