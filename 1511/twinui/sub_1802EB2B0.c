/*
 * XREFs of sub_1802EB2B0 @ 0x1802EB2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 *     sub_1802E9D7C @ 0x1802E9D7C (sub_1802E9D7C.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 */

__int64 __fastcall sub_1802EB2B0(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  int v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+5Ch] [rbp-24h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+98h] [rbp+18h] BYREF

  v18 = a2;
  v7 = 0;
  v3 = a1 + 16;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v14 = 0;
  v17 = 0LL;
  v11 = 1;
  v15 = 1;
  v12 = -1;
  v13 = -1;
  v16 = 0LL;
  v5 = sub_1802E9D7C(a1 + 16, (__int64)&v18, (__int64)&v7);
  if ( v5 >= 0 )
  {
    v12 = a3;
    v5 = sub_1802EB7A4(v3, 0LL, &v18, &v7);
  }
  sub_1802E97A8((__int64)&v7);
  return (unsigned int)v5;
}
