/*
 * XREFs of sub_180002020 @ 0x180002020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__crt_locale_pointers *sub_180002020()
{
  __crt_locale_pointers *result; // rax

  result = create_locale(0, "C");
  qword_18075FA88 = result;
  return result;
}
