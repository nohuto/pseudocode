/*
 * XREFs of sub_18044FD60 @ 0x18044FD60
 * Callers:
 *     sub_180459620 @ 0x180459620 (sub_180459620.c)
 *     sub_18046BE90 @ 0x18046BE90 (sub_18046BE90.c)
 *     sub_18046C650 @ 0x18046C650 (sub_18046C650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044FD60(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806B6628, a2);
}
