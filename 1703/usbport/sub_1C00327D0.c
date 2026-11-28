/*
 * XREFs of sub_1C00327D0 @ 0x1C00327D0
 * Callers:
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C00327D0(__int64 a1, int *a2)
{
  char v4; // al
  int v5; // ecx
  KIRQL v6; // si
  int v7; // r9d

  sub_1C0014520((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = sub_1C0005758(a1, (__int64)a2);
  v5 = a2[79];
  v6 = v4;
  if ( v5 )
  {
    if ( v5 == 1 )
      goto LABEL_7;
    if ( v5 == 2 )
    {
      v7 = 6;
      goto LABEL_8;
    }
    if ( v5 > 2 )
    {
      if ( v5 <= 4 )
      {
        v7 = 5;
        goto LABEL_8;
      }
      if ( v5 == 7 )
      {
LABEL_7:
        v7 = 7;
LABEL_8:
        sub_1C00060F4(a1, (__int64)a2, 2, v7);
      }
    }
  }
  a2[74] = 0;
  sub_1C0017330(a1, v6);
}
