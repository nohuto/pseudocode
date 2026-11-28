/*
 * XREFs of sub_1805B17E8 @ 0x1805B17E8
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

__int64 __fastcall sub_1805B17E8(__int64 ****a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  LODWORD(v4) = *a2;
  sub_1802EDD78(***a1, (__int64)&v4);
  return 1LL;
}
