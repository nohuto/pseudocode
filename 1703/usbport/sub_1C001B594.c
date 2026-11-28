/*
 * XREFs of sub_1C001B594 @ 0x1C001B594
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     sub_1C000B5BC @ 0x1C000B5BC (sub_1C000B5BC.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016D40 @ 0x1C0016D40 (sub_1C0016D40.c)
 *     sub_1C0016E74 @ 0x1C0016E74 (sub_1C0016E74.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 *     sub_1C001949C @ 0x1C001949C (sub_1C001949C.c)
 *     sub_1C001953C @ 0x1C001953C (sub_1C001953C.c)
 */

__int64 __fastcall sub_1C001B594(__int64 a1, int *a2)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  ULONG_PTR v9; // rdx
  int v10; // eax

  sub_1C0014520((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v4, *v4, 0x4F444648u);
  sub_1C001953C(v5, (ULONG_PTR)a2, 4);
  v7 = a2[19];
  v8 = a2[24];
  if ( !v7 )
    goto LABEL_8;
  if ( v7 > 0 )
  {
    if ( v7 <= 3 )
    {
      v8 = 2;
      v9 = (ULONG_PTR)a2;
      if ( (a2[8] & 2) == 0 )
      {
        sub_1C001949C((__int64)v4, (__int64)a2, 4u);
        v10 = sub_1C00193D4((__int64)v4);
        a2[19] = 0;
        a2[21] = v10;
        a2[20] = 4;
        sub_1C0016E74(a1, (__int64)a2);
        sub_1C0016D40((__int64)v4);
        a2[24] = 2;
        return v8;
      }
      v8 = 7;
      a2[20] = 4;
      a2[24] = 7;
      a2[19] = 4;
LABEL_9:
      sub_1C000B5BC(v6, v9, 4);
      return v8;
    }
    if ( v7 > 5 )
      return v8;
LABEL_8:
    v9 = (ULONG_PTR)a2;
    goto LABEL_9;
  }
  return v8;
}
