/*
 * XREFs of sub_18042F9FC @ 0x18042F9FC
 * Callers:
 *     sub_18042D486 @ 0x18042D486 (sub_18042D486.c)
 *     sub_18042D674 @ 0x18042D674 (sub_18042D674.c)
 * Callees:
 *     sub_180435AA0 @ 0x180435AA0 (sub_180435AA0.c)
 */

__int64 __fastcall sub_18042F9FC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180435AA0(result);
  }
  return result;
}
