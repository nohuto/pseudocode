/*
 * XREFs of sub_1805128D0 @ 0x1805128D0
 * Callers:
 *     sub_180511C80 @ 0x180511C80 (sub_180511C80.c)
 *     sub_180511F80 @ 0x180511F80 (sub_180511F80.c)
 *     sub_18051204C @ 0x18051204C (sub_18051204C.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 * Callees:
 *     sub_1804CBB90 @ 0x1804CBB90 (sub_1804CBB90.c)
 */

__int64 __fastcall sub_1805128D0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804CBB90(v1);
  }
  return result;
}
