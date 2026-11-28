/*
 * XREFs of sub_180553904 @ 0x180553904
 * Callers:
 *     sub_180553894 @ 0x180553894 (sub_180553894.c)
 * Callees:
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180553904(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), unsigned __int32 *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  LONG v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0;
  sub_1800F83FC(&v9, 0LL);
  v4 = sub_1800F8448((__int64)&v9, a1, 8u, (__int64)&xmmword_18063B040, 1u);
  if ( v4 >= 0 )
  {
    v7 = 4;
    v6 = xmmword_18063B040;
    v4 = sub_18004DAE4(&v9, &v6, &v8);
    if ( v4 >= 0 )
      *a2 = v8 | 0xFF000000;
  }
  sub_1800F83B0(&v9);
  return (unsigned int)v4;
}
