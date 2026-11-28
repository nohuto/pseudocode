/*
 * XREFs of sub_180413F88 @ 0x180413F88
 * Callers:
 *     sub_180416D70 @ 0x180416D70 (sub_180416D70.c)
 *     sub_180465850 @ 0x180465850 (sub_180465850.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180422988 @ 0x180422988 (sub_180422988.c)
 */

__int64 __fastcall sub_180413F88(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180422988(*a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 253;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\inc\\picker.h", v4);
    return v5;
  }
  v4 = sub_180422988(a1[1]);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 254;
    goto LABEL_3;
  }
  v4 = sub_180422988(a1[2]);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 255;
    goto LABEL_3;
  }
  v4 = sub_180422988(a1[3]);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 256;
    goto LABEL_3;
  }
  v4 = sub_180422988(a1[4]);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 257;
    goto LABEL_3;
  }
  v4 = sub_180422988(a1[5]);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 258;
    goto LABEL_3;
  }
  *(_QWORD *)(a2 + 48) = a1[6];
  return 0LL;
}
