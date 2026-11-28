/*
 * XREFs of sub_1803E9598 @ 0x1803E9598
 * Callers:
 *     sub_1803E8CD4 @ 0x1803E8CD4 (sub_1803E8CD4.c)
 *     sub_1803E9158 @ 0x1803E9158 (sub_1803E9158.c)
 * Callees:
 *     sub_1803E9660 @ 0x1803E9660 (sub_1803E9660.c)
 */

__int64 __fastcall sub_1803E9598(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803E9660(v1);
  }
  return result;
}
