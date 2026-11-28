/*
 * XREFs of sub_180300B30 @ 0x180300B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FED10 @ 0x1802FED10 (sub_1802FED10.c)
 */

__int64 __fastcall sub_180300B30(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        __int64 *a4)
{
  int v6; // ebx
  __int64 (__fastcall **v7)(_QWORD, const IID *, __int64 *); // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  __int64 v14[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v15; // [rsp+60h] [rbp-9h] BYREF
  int v16; // [rsp+70h] [rbp+7h]
  __int128 v17; // [rsp+80h] [rbp+17h] BYREF
  int v18; // [rsp+90h] [rbp+27h]
  __int128 v19; // [rsp+94h] [rbp+2Bh]
  int v20; // [rsp+A4h] [rbp+3Bh]

  *a4 = 0LL;
  v18 = 11;
  v17 = xmmword_18063C8F0;
  v20 = 23;
  v19 = xmmword_18063C8D8;
  sub_1800F83FC(v14, 0LL);
  v6 = sub_1800F8448((__int64)v14, a2, 1u, (__int64)&v17, 2u);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v15 = xmmword_18063C8D8;
    v16 = 23;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)sub_18004DB8C(v14, &v15, &v11) >= 0 )
      goto LABEL_5;
    v16 = 11;
    v15 = xmmword_18063C8F0;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)sub_18004DB8C(v14, &v15, &v11) >= 0
      || (sub_1800C57DC((__int64)&v11), v7 = *a2, v12 = -1LL, v13 = -1LL, v6 = v7[5](a2, 0LL, &v11), v6 >= 0) )
    {
LABEL_5:
      v10 = 0LL;
      sub_180008184(&v10);
      v6 = sub_1802FED10(v11, &v10);
      if ( v6 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a4 = v8;
      }
      sub_180008184(&v10);
    }
    sub_1800C57DC((__int64)&v11);
  }
  sub_1800F83B0(v14);
  return (unsigned int)v6;
}
