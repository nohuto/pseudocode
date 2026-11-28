/*
 * XREFs of sub_180053944 @ 0x180053944
 * Callers:
 *     sub_18004B2C8 @ 0x18004B2C8 (sub_18004B2C8.c)
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180052E60 @ 0x180052E60 (sub_180052E60.c)
 *     sub_180052F0C @ 0x180052F0C (sub_180052F0C.c)
 *     sub_180053848 @ 0x180053848 (sub_180053848.c)
 *     sub_180055C64 @ 0x180055C64 (sub_180055C64.c)
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_18005600C @ 0x18005600C (sub_18005600C.c)
 *     sub_180058D40 @ 0x180058D40 (sub_180058D40.c)
 *     sub_180059014 @ 0x180059014 (sub_180059014.c)
 *     sub_1801F3E38 @ 0x1801F3E38 (sub_1801F3E38.c)
 *     sub_180594508 @ 0x180594508 (sub_180594508.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 */

_QWORD *__fastcall sub_180053944(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  sub_180052B90(a1, v4, v3);
  return a1;
}
