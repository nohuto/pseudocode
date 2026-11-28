/*
 * XREFs of sub_18000D3C0 @ 0x18000D3C0
 * Callers:
 *     sub_18000A020 @ 0x18000A020 (sub_18000A020.c)
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_18000A800 @ 0x18000A800 (sub_18000A800.c)
 * Callees:
 *     sub_18000B984 @ 0x18000B984 (sub_18000B984.c)
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_18000FA8C @ 0x18000FA8C (sub_18000FA8C.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_18021D43C @ 0x18021D43C (sub_18021D43C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D3C0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall **v5)(); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v7; // [rsp+50h] [rbp-B0h]
  int v8; // [rsp+68h] [rbp-98h]
  _BYTE v9[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v10; // [rsp+90h] [rbp-70h]
  void *Block; // [rsp+A8h] [rbp-58h]
  char v12; // [rsp+B0h] [rbp-50h]
  _BYTE v13[168]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+168h] [rbp+68h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  sub_18000FA8C(&v5);
  sub_1800A2074(a1 + 392, 1LL);
  sub_18000BDF0(a1);
  if ( *(_BYTE *)(a1 + 751) && (v2 = sub_18000B984(a1), v3 = v2, v2 < 0) )
  {
    sub_1800E45D0(
      retaddr,
      575LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v2);
  }
  else
  {
    sub_18010D850(&v5, 0LL);
    v3 = 0;
  }
  v5 = off_1805EF8E0;
  sub_18010D270(&v5);
  sub_180133948(v14);
  sub_1800A3DF8(v13);
  if ( v12 )
  {
    free(Block);
    v12 = 0;
  }
  Block = 0LL;
  if ( v8 == 1 )
  {
    v8 = 2;
    sub_18021D43C(v10, v9);
  }
  v8 = 3;
  if ( v7 )
    sub_1800A4E84(v6);
  return v3;
}
