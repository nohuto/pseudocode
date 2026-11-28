/*
 * XREFs of sub_180378C5C @ 0x180378C5C
 * Callers:
 *     sub_180360EF0 @ 0x180360EF0 (sub_180360EF0.c)
 * Callees:
 *     sub_18004C350 @ 0x18004C350 (sub_18004C350.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 */

__int64 __fastcall sub_180378C5C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  sub_1800F83FC(&v6, 0LL);
  v4 = sub_18020E2C0((__int64)&v6, a2, 8u);
  if ( v4 >= 0 )
    v4 = sub_18004C350(a1, (__int64)&v6);
  sub_1800F83B0(&v6);
  return (unsigned int)v4;
}
