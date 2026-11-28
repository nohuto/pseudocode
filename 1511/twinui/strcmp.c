/*
 * XREFs of strcmp @ 0x18015A83A
 * Callers:
 *     sub_18024B750 @ 0x18024B750 (sub_18024B750.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl strcmp(const char *Str1, const char *Str2)
{
  return __imp_strcmp(Str1, Str2);
}
