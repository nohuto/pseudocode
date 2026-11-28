/*
 * XREFs of sub_1801E4110 @ 0x1801E4110
 * Callers:
 *     sub_1800C3770 @ 0x1800C3770 (sub_1800C3770.c)
 * Callees:
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 */

__int64 __fastcall sub_1801E4110(char **a1)
{
  char *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800BBEE0(v1);
  }
  return result;
}
