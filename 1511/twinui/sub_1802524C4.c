/*
 * XREFs of sub_1802524C4 @ 0x1802524C4
 * Callers:
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_1802E13BC @ 0x1802E13BC (sub_1802E13BC.c)
 *     sub_1802FF0D0 @ 0x1802FF0D0 (sub_1802FF0D0.c)
 *     sub_1802FF1A0 @ 0x1802FF1A0 (sub_1802FF1A0.c)
 *     sub_180393F98 @ 0x180393F98 (sub_180393F98.c)
 *     sub_180394050 @ 0x180394050 (sub_180394050.c)
 *     sub_180394108 @ 0x180394108 (sub_180394108.c)
 *     sub_18046BC18 @ 0x18046BC18 (sub_18046BC18.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1802524C4(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0LL;
  result = 0LL;
  if ( *a1 || (result = sub_1800C58B0((__int64)a1, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL), (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}
