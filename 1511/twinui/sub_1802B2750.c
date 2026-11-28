/*
 * XREFs of sub_1802B2750 @ 0x1802B2750
 * Callers:
 *     sub_1802B8398 @ 0x1802B8398 (sub_1802B8398.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180252404 @ 0x180252404 (sub_180252404.c)
 */

__int64 __fastcall sub_1802B2750(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _BYTE *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0;
  sub_1800F83FC(&v8, 0LL);
  v4 = sub_18020E2C0((__int64)&v8, a1, 4u);
  if ( v4 >= 0 )
  {
    v7 = 100;
    v6 = xmmword_1806B34B8;
    v4 = sub_180252404(&v8, &v6, a2);
  }
  sub_1800F83B0(&v8);
  return (unsigned int)v4;
}
