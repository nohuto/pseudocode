/*
 * XREFs of sub_18026B43C @ 0x18026B43C
 * Callers:
 *     sub_18026EF60 @ 0x18026EF60 (sub_18026EF60.c)
 *     sub_18026EFD0 @ 0x18026EFD0 (sub_18026EFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026B43C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806B0C48, a2);
}
