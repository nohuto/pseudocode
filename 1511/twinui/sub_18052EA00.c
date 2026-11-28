/*
 * XREFs of sub_18052EA00 @ 0x18052EA00
 * Callers:
 *     sub_1805329E4 @ 0x1805329E4 (sub_1805329E4.c)
 *     sub_180532BB8 @ 0x180532BB8 (sub_180532BB8.c)
 *     sub_180532C38 @ 0x180532C38 (sub_180532C38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052EA00(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806D4410, a2);
}
