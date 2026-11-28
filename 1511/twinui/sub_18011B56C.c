/*
 * XREFs of sub_18011B56C @ 0x18011B56C
 * Callers:
 *     sub_18011B38C @ 0x18011B38C (sub_18011B38C.c)
 *     sub_18011B468 @ 0x18011B468 (sub_18011B468.c)
 * Callees:
 *     sub_18011B590 @ 0x18011B590 (sub_18011B590.c)
 */

__int64 __fastcall sub_18011B56C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18011B590(v1);
  }
  return result;
}
