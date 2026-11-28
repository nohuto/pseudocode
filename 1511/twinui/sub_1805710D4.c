/*
 * XREFs of sub_1805710D4 @ 0x1805710D4
 * Callers:
 *     sub_180225BA4 @ 0x180225BA4 (sub_180225BA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_180571168 @ 0x180571168 (sub_180571168.c)
 */

__int64 __fastcall sub_1805710D4(__int64 a1, __int64 *a2, __int64 a3)
{
  int v6; // ebx
  LPVOID v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v8 = 0LL;
  v6 = -2147467259;
  if ( *a2 )
  {
    v6 = sub_1800B79AC(a2, &stru_18061F928, &v8, 1);
    if ( v6 >= 0 )
      v6 = sub_180571168(a1, v8, a3);
  }
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
