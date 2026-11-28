/*
 * XREFs of sub_1800D9E2C @ 0x1800D9E2C
 * Callers:
 *     sub_1801353C4 @ 0x1801353C4 (sub_1801353C4.c)
 *     sub_18048C974 @ 0x18048C974 (sub_18048C974.c)
 * Callees:
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 */

__int64 __fastcall sub_1800D9E2C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800DCCF0(v4);
  *a1 = a2;
  return result;
}
