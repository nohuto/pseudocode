/*
 * XREFs of sub_180301190 @ 0x180301190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802FEF64 @ 0x1802FEF64 (sub_1802FEF64.c)
 */

__int64 __fastcall sub_180301190(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        __int64 *a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  __int64 v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h]
  __int64 v13; // [rsp+50h] [rbp-29h]
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-11h]
  __int128 v17; // [rsp+70h] [rbp-9h] BYREF
  int v18; // [rsp+80h] [rbp+7h]
  __int128 v19; // [rsp+90h] [rbp+17h] BYREF
  int v20; // [rsp+A0h] [rbp+27h]
  __int128 v21; // [rsp+A4h] [rbp+2Bh]
  int v22; // [rsp+B4h] [rbp+3Bh]

  *a4 = 0LL;
  v20 = 16;
  v19 = xmmword_18063C848;
  v22 = 17;
  v21 = xmmword_18063C830;
  sub_1800F83FC(&v10, 0LL);
  v6 = sub_1800F8448((__int64)&v10, a2, 1u, (__int64)&v19, 2u);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = xmmword_18063C848;
    v18 = 16;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)sub_18004DB8C(&v10, &v17, &v11) >= 0
      || (v6 = sub_1800C58B0((__int64)&v11, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL), v6 >= 0) )
    {
      v18 = 17;
      v17 = xmmword_18063C830;
      sub_1800C57DC((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)sub_18004DB8C(&v10, &v17, &v14) >= 0 || (v6 = sub_18004C518((__int64)&v14, &v11), v6 >= 0) )
      {
        v9 = 0LL;
        sub_180008184(&v9);
        v6 = sub_1802FEF64(v11, v14, &v9);
        if ( v6 >= 0 )
        {
          v7 = v9;
          v9 = 0LL;
          *a4 = v7;
        }
        sub_180008184(&v9);
      }
    }
    sub_1800C57DC((__int64)&v14);
    sub_1800C57DC((__int64)&v11);
  }
  sub_1800F83B0(&v10);
  return (unsigned int)v6;
}
