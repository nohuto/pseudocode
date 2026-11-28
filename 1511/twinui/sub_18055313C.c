/*
 * XREFs of sub_18055313C @ 0x18055313C
 * Callers:
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 * Callees:
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     sub_18055D54C @ 0x18055D54C (sub_18055D54C.c)
 */

char sub_18055313C()
{
  char v0; // bl

  v0 = 1;
  if ( (unsigned int)SHCORE_190(&unk_1806A6128) == 1
    || (unsigned int)sub_180103590() && !(unsigned int)sub_18055D54C()
    || SHTestTokenMembership(0LL, 0x222u) )
  {
    return 0;
  }
  return v0;
}
