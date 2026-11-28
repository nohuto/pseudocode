/*
 * XREFs of sub_18028489C @ 0x18028489C
 * Callers:
 *     sub_180283F80 @ 0x180283F80 (sub_180283F80.c)
 *     sub_1802842C0 @ 0x1802842C0 (sub_1802842C0.c)
 *     sub_180284740 @ 0x180284740 (sub_180284740.c)
 *     sub_180514E20 @ 0x180514E20 (sub_180514E20.c)
 *     sub_18051511C @ 0x18051511C (sub_18051511C.c)
 *     sub_180517558 @ 0x180517558 (sub_180517558.c)
 *     sub_1805177F8 @ 0x1805177F8 (sub_1805177F8.c)
 * Callees:
 *     sub_1801F2E10 @ 0x1801F2E10 (sub_1801F2E10.c)
 */

__int64 __fastcall sub_18028489C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801F2E10(v1);
  }
  return result;
}
