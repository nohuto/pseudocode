/*
 * XREFs of sub_180330A00 @ 0x180330A00
 * Callers:
 *     sub_18034150C @ 0x18034150C (sub_18034150C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180204A94 @ 0x180204A94 (sub_180204A94.c)
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 */

void __fastcall sub_180330A00(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  const WCHAR *v5; // r12
  const WCHAR *v6; // r14
  int v7; // r15d
  int v10; // eax
  int v11; // eax
  char v12; // al
  const WCHAR *v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  const WCHAR *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+78h] [rbp-8h]
  int v25; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+48h]
  int v27; // [rsp+D0h] [rbp+50h] BYREF

  v26 = a2;
  v3 = 0;
  v4 = 0;
  v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v7 = 0;
  v15 = 0LL;
  v25 = 0;
  v27 = 0;
  v16 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    sub_1800C57DC((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v10 = sub_18032F6B4(v26, &v25, &v16);
    v3 = v25;
    v7 = v10;
    v5 = v16;
  }
  if ( a3 )
  {
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v11 = sub_18032F6B4(a3, &v27, &v13);
    v4 = v27;
    v7 = v11;
    v6 = v13;
  }
  if ( !*(_BYTE *)(a1 + 578)
    || *(_DWORD *)(a1 + 440) != v3
    || sub_180204A94((const WCHAR **)(a1 + 448), v5)
    || *(_DWORD *)(a1 + 472) != v4
    || (v12 = sub_180204A94((const WCHAR **)(a1 + 480), v6)) != 0 )
  {
    v12 = 1;
  }
  if ( v7 >= 0 && v12 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    sub_1800C57DC((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    sub_18032F20C(a1, &v22);
    *(_DWORD *)(a1 + 440) = v3;
    *(_BYTE *)(a1 + 578) = 1;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    sub_1800C58B0(a1 + 448, (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a1 + 472) = v4;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    sub_1800C58B0(a1 + 480, (__int64)v6, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    sub_1800C57DC((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    sub_18032F20C(a1, &v19);
    sub_1805A4828(a1, v22, v19);
    sub_1800C57DC((__int64)&v19);
    sub_1800C57DC((__int64)&v22);
  }
  sub_1800C57DC((__int64)&v13);
  sub_1800C57DC((__int64)&v16);
}
