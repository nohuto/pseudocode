/*
 * XREFs of sub_180227814 @ 0x180227814
 * Callers:
 *     sub_180225BA4 @ 0x180225BA4 (sub_180225BA4.c)
 *     sub_180226B60 @ 0x180226B60 (sub_180226B60.c)
 * Callees:
 *     sub_180228040 @ 0x180228040 (sub_180228040.c)
 */

__int64 __fastcall sub_180227814(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180228040(v1);
  }
  return result;
}
