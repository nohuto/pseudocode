/*
 * XREFs of sub_180389D60 @ 0x180389D60
 * Callers:
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 *     sub_18038B618 @ 0x18038B618 (sub_18038B618.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180389D60(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_180621D18, a2);
}
