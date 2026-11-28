/*
 * XREFs of sub_180301030 @ 0x180301030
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
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1802FEE9C @ 0x1802FEE9C (sub_1802FEE9C.c)
 */

__int64 __fastcall sub_180301030(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        __int64 *a4)
{
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h]
  __int64 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h] BYREF
  int v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+80h] [rbp+27h] BYREF
  int v18; // [rsp+90h] [rbp+37h]

  *a4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v17 = xmmword_18063C7D0;
  v18 = 22;
  sub_1800F83FC(&v11, 0LL);
  v6 = 1;
  if ( (int)sub_1800F8448((__int64)&v11, a2, 8u, (__int64)&v17, 1u) < 0
    || (v16 = 22,
        v15 = xmmword_18063C7D0,
        sub_1800C57DC((__int64)&v12),
        v13 = -1LL,
        v14 = -1LL,
        v7 = sub_18004DB8C(&v11, &v15, &v12),
        v7 < 0) )
  {
    v7 = sub_1801EF84C((__int64)&v12, (HMODULE)&_ImageBase, 4070LL);
  }
  else
  {
    v6 = 0;
  }
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v10 = 0LL;
    v7 = sub_1802FEE9C(v12, v12, v6, &v10);
    if ( v7 >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      *a4 = v8;
    }
    sub_180008184(&v10);
  }
  sub_1800F83B0(&v11);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v7;
}
