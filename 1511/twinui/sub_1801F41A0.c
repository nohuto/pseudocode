/*
 * XREFs of sub_1801F41A0 @ 0x1801F41A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056948 @ 0x180056948 (sub_180056948.c)
 */

char *__fastcall sub_1801F41A0(__int64 a1)
{
  char *v1; // rcx
  char *result; // rax

  v1 = *(char **)(a1 + 16);
  if ( v1 )
    return sub_180056948(v1, 1);
  return result;
}
