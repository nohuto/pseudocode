/*
 * XREFs of sub_1C0016C48 @ 0x1C0016C48
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     sub_1C000B5BC @ 0x1C000B5BC (sub_1C000B5BC.c)
 *     sub_1C0016D40 @ 0x1C0016D40 (sub_1C0016D40.c)
 *     sub_1C0016E74 @ 0x1C0016E74 (sub_1C0016E74.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 *     sub_1C001949C @ 0x1C001949C (sub_1C001949C.c)
 *     sub_1C001953C @ 0x1C001953C (sub_1C001953C.c)
 */

__int64 __fastcall sub_1C0016C48(__int64 a1, int a2, _DWORD *a3)
{
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  ULONG_PTR v10; // rdx
  int v11; // eax

  if ( a3[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a3, 0x50456368uLL, 0LL);
  v6 = *(_DWORD **)(a1 + 64);
  if ( *v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v6, 0x4F444648uLL, 0LL);
  sub_1C001953C(a1, a3, 2LL);
  v8 = a3[19];
  v9 = a3[24];
  if ( v8 >= 0 )
  {
    if ( v8 > 1 )
    {
      if ( v8 == 2 )
      {
        v10 = (ULONG_PTR)a3;
        goto LABEL_17;
      }
      if ( v8 == 3 )
      {
        v10 = (ULONG_PTR)a3;
        if ( (a3[8] & 2) == 0 )
        {
          sub_1C001949C(v6, a3, 2LL);
          v11 = sub_1C00193D4(v6);
          a3[19] = 0;
          a3[21] = v11;
          a3[20] = 2;
          sub_1C0016E74(a1, a3);
          sub_1C0016D40(v6);
          if ( a2 == 8 )
          {
            a3[24] = 8;
            return 8;
          }
          else
          {
            a3[24] = 5;
            return 5;
          }
        }
LABEL_17:
        a3[19] = 2;
        a3[20] = 2;
        sub_1C000B5BC(v7, v10, 2);
        v9 = 6;
        a3[24] = 6;
        return v9;
      }
      if ( v8 > 5 )
        return v9;
    }
    sub_1C000B5BC(v7, (ULONG_PTR)a3, 2);
  }
  return v9;
}
