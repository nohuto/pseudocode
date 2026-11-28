/*
 * XREFs of sub_1805B98A4 @ 0x1805B98A4
 * Callers:
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 * Callees:
 *     sub_1805B0FEC @ 0x1805B0FEC (sub_1805B0FEC.c)
 *     sub_1805B9C70 @ 0x1805B9C70 (sub_1805B9C70.c)
 *     sub_1805BA450 @ 0x1805BA450 (sub_1805BA450.c)
 */

__int64 __fastcall sub_1805B98A4(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+30h] [rbp-38h]
  _OWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  char v11; // [rsp+90h] [rbp+28h] BYREF
  char v12; // [rsp+98h] [rbp+30h] BYREF

  v10 = a2;
  v9 = 0;
  v3 = sub_1805BA450(a1, &v12);
  sub_1805B9C70(a1, &v11, v3);
  v4 = *(_QWORD *)(a1 + 192);
  *((_QWORD *)&v6 + 1) = &v9;
  *(_QWORD *)&v7 = &v11;
  *((_QWORD *)&v7 + 1) = &v10;
  *(_QWORD *)&v6 = a1;
  if ( v4 )
  {
    v8[0] = v6;
    v8[1] = v7;
    sub_1805B0FEC(v4, (__int64)v8);
  }
  return v9;
}
