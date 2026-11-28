/*
 * XREFs of sub_18054EC7C @ 0x18054EC7C
 * Callers:
 *     sub_180598460 @ 0x180598460 (sub_180598460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18054F458 @ 0x18054F458 (sub_18054F458.c)
 */

__int64 __fastcall sub_18054EC7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v6 = sub_18054E314(0LL, a2, 0, &v9);
  if ( v6 >= 0 )
    v6 = sub_18054F458(0LL, v9, v7, 0LL, a4);
  sub_180008184(&v9);
  return (unsigned int)v6;
}
