/*
 * XREFs of sub_1800043A0 @ 0x1800043A0
 * Callers:
 *     sub_1800041E8 @ 0x1800041E8 (sub_1800041E8.c)
 *     sub_1800042A0 @ 0x1800042A0 (sub_1800042A0.c)
 * Callees:
 *     sub_18004B960 @ 0x18004B960 (sub_18004B960.c)
 */

__int64 __fastcall sub_1800043A0(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18004B960(v1);
  }
  return result;
}
