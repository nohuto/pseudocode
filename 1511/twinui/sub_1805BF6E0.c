/*
 * XREFs of sub_1805BF6E0 @ 0x1805BF6E0
 * Callers:
 *     sub_180170F80 @ 0x180170F80 (sub_180170F80.c)
 * Callees:
 *     sub_1805BD8B8 @ 0x1805BD8B8 (sub_1805BD8B8.c)
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 */

__int64 __fastcall sub_1805BF6E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  __int128 v6; // [rsp+20h] [rbp-60h]
  __int128 v7; // [rsp+30h] [rbp-50h]
  _OWORD v8[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v9; // [rsp+70h] [rbp-10h]
  unsigned int v10; // [rsp+90h] [rbp+10h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a3;
  v12 = 0x7FFFFFFF;
  v10 = -2147467259;
  if ( (int)sub_1805C03C8(a1 + 64, a3, a3, a1) >= 0 )
  {
    *(_QWORD *)&v6 = v3;
    *(_QWORD *)&v7 = &v12;
    *((_QWORD *)&v6 + 1) = v4;
    *((_QWORD *)&v7 + 1) = &v11;
    v8[0] = v6;
    v9 = &v10;
    v8[1] = v7;
    sub_1805BD8B8((_QWORD *)(v3 + 64), (__int64)v8);
  }
  return v10;
}
