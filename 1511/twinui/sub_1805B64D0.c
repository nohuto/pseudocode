/*
 * XREFs of sub_1805B64D0 @ 0x1805B64D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1805AFA50 @ 0x1805AFA50 (sub_1805AFA50.c)
 *     sub_1805B0DB0 @ 0x1805B0DB0 (sub_1805B0DB0.c)
 *     sub_1805B90EC @ 0x1805B90EC (sub_1805B90EC.c)
 *     sub_1805B9CF0 @ 0x1805B9CF0 (sub_1805B9CF0.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 */

__int64 __fastcall sub_1805B64D0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+3Ch] [rbp-24h] BYREF
  _BYTE v12[4]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[4]; // [rsp+44h] [rbp-1Ch] BYREF
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF

  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v10;
  if ( (int)sub_1802EE0D8((__int64 *)(a1 + 176), (__int64)&v10) < 0 )
  {
    v7 = 0;
  }
  else if ( *(_BYTE *)(a1 + 164)
         || *(_BYTE *)(a1 + 253)
         || *(char *)(a1 + 120) >= 0
         || (int)sub_1802EE0D8((__int64 *)(a1 + 208), (__int64)&v10) >= 0
         || (sub_1805B9CF0(a1 - 16, &v9),
             v5 = *(_QWORD *)(a1 + 128),
             v14 = 0LL,
             (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               v4,
               0LL,
               0LL,
               0LL,
               &v14) >= 0)
         && (int)v9 < SDWORD2(v14)
         && SHIDWORD(v9) > (int)v14 )
  {
    v7 = sub_1805BC628(a1 - 16, a2);
  }
  else
  {
    v9 = a2;
    sub_180007414(&v9);
    v7 = sub_1805B90EC(a1 + 648, v6, &v10, &v9);
    sub_180008184(&v9);
  }
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    sub_180008184(&v9);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v9);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v14 = 0LL;
      if ( (int)sub_1805B0DB0(&v9, (__int64 *)&v14) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v14 + 64LL))(v14, v12);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, int *, _BYTE *))(*(_QWORD *)v14 + 112LL))(v14, &v11, v13);
          if ( v7 >= 0 )
            v7 = sub_1805AFA50(a1 + 96, 0, &v10, &v11);
        }
      }
      sub_180008184((__int64 *)&v14);
    }
    sub_180008184(&v9);
  }
  return (unsigned int)v7;
}
