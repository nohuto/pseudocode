/*
 * XREFs of sub_180287384 @ 0x180287384
 * Callers:
 *     sub_180287650 @ 0x180287650 (sub_180287650.c)
 *     sub_1802894F8 @ 0x1802894F8 (sub_1802894F8.c)
 *     sub_18028968E @ 0x18028968E (sub_18028968E.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180289090 @ 0x180289090 (sub_180289090.c)
 */

__int64 __fastcall sub_180287384(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  sub_180008184(a1 + 4);
  result = sub_180008184(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180289090(v3);
  }
  return result;
}
