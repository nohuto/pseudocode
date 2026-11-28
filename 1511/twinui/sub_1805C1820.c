/*
 * XREFs of sub_1805C1820 @ 0x1805C1820
 * Callers:
 *     sub_180171330 @ 0x180171330 (sub_180171330.c)
 *     sub_1805BEC10 @ 0x1805BEC10 (sub_1805BEC10.c)
 *     sub_1805BEF50 @ 0x1805BEF50 (sub_1805BEF50.c)
 *     sub_1805C1610 @ 0x1805C1610 (sub_1805C1610.c)
 *     sub_1805C2680 @ 0x1805C2680 (sub_1805C2680.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1805C1820(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0;
  result = sub_1802EE768(a1 + 40, (__int64)&v6, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(v5 + 92);
  return result;
}
