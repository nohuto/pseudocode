/*
 * XREFs of sub_1802B0C04 @ 0x1802B0C04
 * Callers:
 *     sub_1802B0A60 @ 0x1802B0A60 (sub_1802B0A60.c)
 *     sub_1802B0D0C @ 0x1802B0D0C (sub_1802B0D0C.c)
 * Callees:
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_1802B0C04(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), LONG *a2)
{
  int v4; // ebx
  int v5; // eax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  sub_1800F83FC(&v9, 0LL);
  v4 = sub_1800F8448((__int64)&v9, a1, 0, (__int64)&xmmword_18063B040, 1u);
  if ( v4 >= 0 )
  {
    v8 = 4;
    v7 = xmmword_18063B040;
    v5 = sub_18004DAE4(&v9, &v7, a2);
    *a2 |= 0xFF000000;
    v4 = v5;
  }
  sub_1800F83B0(&v9);
  return (unsigned int)v4;
}
