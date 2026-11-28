/*
 * XREFs of sub_180578CEC @ 0x180578CEC
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180578CEC(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_1800F83FC(&v8, 0LL);
  v4 = sub_1800F8448((__int64)&v8, a1, 8u, (__int64)&xmmword_1805F5DF0, 1u);
  if ( v4 >= 0 )
  {
    v7 = 20;
    v6 = xmmword_1805F5DF0;
    v4 = sub_18004DB8C(&v8, &v6, a2);
  }
  sub_1800F83B0(&v8);
  return (unsigned int)v4;
}
