/*
 * XREFs of sub_18054ECEC @ 0x18054ECEC
 * Callers:
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 */

__int64 __fastcall sub_18054ECEC(void *a1, __int64 a2, __int64 a3, __int64 a4, HBITMAP *a5)
{
  HBITMAP *v5; // rsi
  int v8; // ebx
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a5;
  v10[0] = 0LL;
  *a5 = 0LL;
  sub_180008184(v10);
  v8 = sub_18054E314(a1, a2, 0, v10);
  if ( v8 >= 0 )
  {
    a5 = 0LL;
    sub_180008184((__int64 *)&a5);
    v8 = sub_18054EDAC(a1, v10[0], a3, 0LL, &a5);
    if ( v8 >= 0 )
      v8 = sub_18054E6AC(a1, (int)a5, v5);
    sub_180008184((__int64 *)&a5);
  }
  sub_180008184(v10);
  return (unsigned int)v8;
}
