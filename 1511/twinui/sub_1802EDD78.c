/*
 * XREFs of sub_1802EDD78 @ 0x1802EDD78
 * Callers:
 *     sub_1802ED364 @ 0x1802ED364 (sub_1802ED364.c)
 *     sub_1802EDAD0 @ 0x1802EDAD0 (sub_1802EDAD0.c)
 *     sub_1802EEF70 @ 0x1802EEF70 (sub_1802EEF70.c)
 *     sub_1802EF440 @ 0x1802EF440 (sub_1802EF440.c)
 *     sub_1802EF5E0 @ 0x1802EF5E0 (sub_1802EF5E0.c)
 *     sub_1802F154C @ 0x1802F154C (sub_1802F154C.c)
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 *     sub_1802FE0AC @ 0x1802FE0AC (sub_1802FE0AC.c)
 *     sub_18030BA20 @ 0x18030BA20 (sub_18030BA20.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_18033AFB0 @ 0x18033AFB0 (sub_18033AFB0.c)
 *     sub_18033B5DC @ 0x18033B5DC (sub_18033B5DC.c)
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_1805B0CE0 @ 0x1805B0CE0 (sub_1805B0CE0.c)
 *     sub_1805B1568 @ 0x1805B1568 (sub_1805B1568.c)
 *     sub_1805B16C8 @ 0x1805B16C8 (sub_1805B16C8.c)
 *     sub_1805B17E8 @ 0x1805B17E8 (sub_1805B17E8.c)
 *     sub_1805B34D0 @ 0x1805B34D0 (sub_1805B34D0.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 *     sub_1805B5404 @ 0x1805B5404 (sub_1805B5404.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BC308 @ 0x1805BC308 (sub_1805BC308.c)
 *     sub_1805C48B8 @ 0x1805C48B8 (sub_1805C48B8.c)
 *     sub_1805C8478 @ 0x1805C8478 (sub_1805C8478.c)
 * Callees:
 *     sub_1802F107C @ 0x1802F107C (sub_1802F107C.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 */

__int64 __fastcall sub_1802EDD78(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = sub_180348B80();
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return sub_1802F107C(v5, a2, a2, &v6);
  }
  return result;
}
