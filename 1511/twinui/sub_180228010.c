/*
 * XREFs of sub_180228010 @ 0x180228010
 * Callers:
 *     sub_1802266F4 @ 0x1802266F4 (sub_1802266F4.c)
 *     sub_180227840 @ 0x180227840 (sub_180227840.c)
 *     sub_1802288A8 @ 0x1802288A8 (sub_1802288A8.c)
 * Callees:
 *     sub_180226DC8 @ 0x180226DC8 (sub_180226DC8.c)
 */

void *__fastcall sub_180228010(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180226DC8(result, 1);
  return result;
}
