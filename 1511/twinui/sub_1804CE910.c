/*
 * XREFs of sub_1804CE910 @ 0x1804CE910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CD6A4 @ 0x1804CD6A4 (sub_1804CD6A4.c)
 */

__int64 __fastcall sub_1804CE910(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 40), &v6);
  if ( *(_BYTE *)(a1 + 48) || (v4 = sub_1804CD6A4(a1 - 40), v4 >= 0) )
    v4 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))(a1 - 40))(a1 - 40, dword_1806D2050, a2);
  sub_180133920(&v6);
  return (unsigned int)v4;
}
