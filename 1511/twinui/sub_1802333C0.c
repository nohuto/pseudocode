/*
 * XREFs of sub_1802333C0 @ 0x1802333C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180231E40 @ 0x180231E40 (sub_180231E40.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 */

__int64 __fastcall sub_1802333C0(__int64 a1, __int64 a2)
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
    v6 = 108;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
    return v5;
  }
  v4 = sub_180231E40(v2, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 114;
    goto LABEL_5;
  }
  return v5;
}
