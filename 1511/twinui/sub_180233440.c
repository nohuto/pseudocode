/*
 * XREFs of sub_180233440 @ 0x180233440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802322C0 @ 0x1802322C0 (sub_1802322C0.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 */

__int64 __fastcall sub_180233440(__int64 a1, __int64 a2)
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
    v6 = 153;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
    return v5;
  }
  v4 = sub_1802322C0(v2, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 163;
    goto LABEL_5;
  }
  return v5;
}
