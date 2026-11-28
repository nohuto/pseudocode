/*
 * XREFs of sub_180588C9C @ 0x180588C9C
 * Callers:
 *     sub_1805870C0 @ 0x1805870C0 (sub_1805870C0.c)
 * Callees:
 *     sub_180588B10 @ 0x180588B10 (sub_180588B10.c)
 */

PVOID *__fastcall sub_180588C9C(__int64 a1, unsigned int a2, __int64 *a3, unsigned int a4, char a5)
{
  unsigned int i; // ebx
  PVOID *result; // rax

  if ( a4 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( *a3 )
        result = sub_180588B10(a1, a2, *a3, i, a5);
      ++a3;
    }
  }
  return result;
}
