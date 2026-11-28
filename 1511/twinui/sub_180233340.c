/*
 * XREFs of sub_180233340 @ 0x180233340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180231CC0 @ 0x180231CC0 (sub_180231CC0.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 */

__int64 __fastcall sub_180233340(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 - 104;
  v4 = sub_180233618(a1 - 104, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 168;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
    return v5;
  }
  v4 = sub_180231CC0(v2, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 174;
    goto LABEL_5;
  }
  return v5;
}
