/*
 * XREFs of sub_1800D4224 @ 0x1800D4224
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 * Callees:
 *     sub_1800D3F64 @ 0x1800D3F64 (sub_1800D3F64.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800D4224(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v4 = 0;
  v7 = a3;
  v8 = 0LL;
  sub_1800D466C(a1 + 8, &v9);
  sub_1800D45BC(&v8, a1);
  sub_180133920(&v9);
  if ( v8 )
    v4 = sub_1800D3F64(&v6, v8, a1);
  sub_1800D44E8(&v8);
  return v4;
}
