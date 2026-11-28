/*
 * XREFs of sub_1802BC174 @ 0x1802BC174
 * Callers:
 *     sub_1802BB9D4 @ 0x1802BB9D4 (sub_1802BB9D4.c)
 *     sub_1802BBA84 @ 0x1802BBA84 (sub_1802BBA84.c)
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 *     sub_1802BBD80 @ 0x1802BBD80 (sub_1802BBD80.c)
 *     sub_1802BBE30 @ 0x1802BBE30 (sub_1802BBE30.c)
 *     sub_1802BC078 @ 0x1802BC078 (sub_1802BC078.c)
 *     sub_1802BCC30 @ 0x1802BCC30 (sub_1802BCC30.c)
 * Callees:
 *     sub_1803FF580 @ 0x1803FF580 (sub_1803FF580.c)
 */

__int64 __fastcall sub_1802BC174(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803FF580(v1);
  }
  return result;
}
