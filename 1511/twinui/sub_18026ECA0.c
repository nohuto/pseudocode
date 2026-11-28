/*
 * XREFs of sub_18026ECA0 @ 0x18026ECA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18026195C @ 0x18026195C (sub_18026195C.c)
 *     sub_1802621C4 @ 0x1802621C4 (sub_1802621C4.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_180265A1C @ 0x180265A1C (sub_180265A1C.c)
 *     sub_1802726E4 @ 0x1802726E4 (sub_1802726E4.c)
 *     sub_1802C6DCC @ 0x1802C6DCC (sub_1802C6DCC.c)
 */

__int64 __fastcall sub_18026ECA0(_DWORD *a1)
{
  _DWORD *v2; // rsi
  void *v3; // r15
  bool v4; // r14
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+A0h] [rbp+40h] BYREF
  int v14; // [rsp+A8h] [rbp+48h] BYREF
  void *v15; // [rsp+B0h] [rbp+50h] BYREF

  v9 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v15 = 0LL;
  v14 = 0;
  v4 = 0;
  sub_180210B38((__int64)&v11, (__int64)(a1 + 26), &v13);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v6 = sub_18026195C((__int64)v12, a1[38], a1 + 39);
    sub_1802621C4((__int64)&v9, v6);
    v5 = sub_180265A1C(&v9);
    v13 = v5;
    if ( v5 >= 0 )
    {
      v4 = a1[18] != 0;
      sub_1802726E4(a1, &v15, &v14);
      v3 = v15;
    }
    v2 = v10;
  }
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1 )
      *(_DWORD *)(v11 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v11 + 8));
    v11 = 0LL;
  }
  sub_1802C6DCC(v3);
  if ( v5 >= 0 && v4 )
  {
    if ( a1 )
      v7 = (__int64)(a1 + 4);
    else
      v7 = 0LL;
    v5 = sub_18026427C((__int64)&v9, (__int64)(a1 + 32), v7, 0, 0);
    v13 = v5;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v5;
}
