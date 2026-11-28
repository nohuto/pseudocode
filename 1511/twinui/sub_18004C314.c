/*
 * XREFs of sub_18004C314 @ 0x18004C314
 * Callers:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_180360EF0 @ 0x180360EF0 (sub_180360EF0.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 * Callees:
 *     sub_18004C350 @ 0x18004C350 (sub_18004C350.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 */

__int64 __fastcall sub_18004C314(__int64 a1, __int64 a2)
{
  char v4; // [rsp+40h] [rbp+18h] BYREF

  sub_1800F83FC(&v4, a2);
  LODWORD(a1) = sub_18004C350(a1, &v4);
  sub_1800F83B0(&v4);
  return (unsigned int)a1;
}
