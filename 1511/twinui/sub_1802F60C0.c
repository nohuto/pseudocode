/*
 * XREFs of sub_1802F60C0 @ 0x1802F60C0
 * Callers:
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 *     sub_1802FBBB4 @ 0x1802FBBB4 (sub_1802FBBB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1802F60C0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  v6 = v4;
  sub_180008184(&v6);
  return a1;
}
