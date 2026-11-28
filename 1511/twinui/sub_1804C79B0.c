/*
 * XREFs of sub_1804C79B0 @ 0x1804C79B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C79B0(__int64 a1, int a2, int a3, char a4)
{
  int v5; // [rsp+30h] [rbp-9h] BYREF
  __int64 v6; // [rsp+34h] [rbp-5h]
  int v7; // [rsp+40h] [rbp+7h]
  __int64 v8; // [rsp+44h] [rbp+Bh]
  int v9; // [rsp+50h] [rbp+17h]
  int v10; // [rsp+54h] [rbp+1Bh]
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+64h] [rbp+2Bh]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+70h] [rbp+37h]
  int v16; // [rsp+74h] [rbp+3Bh]
  BOOL v17; // [rsp+78h] [rbp+3Fh]

  v11 = a2;
  v14 = a3;
  v5 = 16;
  v6 = 1LL;
  v7 = 16;
  v8 = 1LL;
  v10 = 1;
  v13 = 1;
  v16 = 1;
  v9 = 16;
  v12 = 16;
  v15 = 16;
  v17 = a4 != 0;
  WinSqmAddToStreamEx(0LL, 12204LL, 5LL, &v5, 0);
  return 0LL;
}
