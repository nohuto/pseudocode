/*
 * XREFs of sub_1802EA120 @ 0x1802EA120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 *     sub_1802E9D7C @ 0x1802E9D7C (sub_1802E9D7C.c)
 */

__int64 __fastcall sub_1802EA120(__int64 a1, int a2, __int64 a3)
{
  int v4; // edi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+88h] [rbp+18h] BYREF

  v13 = a2;
  LODWORD(v8) = 0;
  *((_QWORD *)&v8 + 1) = 0LL;
  *(_QWORD *)&v9 = 0LL;
  *((_QWORD *)&v9 + 1) = 0x100000000LL;
  v12 = 0LL;
  HIDWORD(v10) = 1;
  LODWORD(v10) = -1;
  *(_QWORD *)((char *)&v10 + 4) = 0xFFFFFFFFLL;
  v11 = 0LL;
  v4 = sub_1802E9D7C(a1 + 16, (__int64)&v13, (__int64)&v8);
  if ( v4 >= 0 )
  {
    v5 = v9;
    *(_OWORD *)a3 = v8;
    v6 = v10;
    *(_OWORD *)(a3 + 16) = v5;
    *(_QWORD *)&v5 = v11;
    *(_OWORD *)(a3 + 32) = v6;
    *(_QWORD *)(a3 + 48) = v5;
  }
  sub_1802E97A8((__int64)&v8);
  return (unsigned int)v4;
}
