/*
 * XREFs of sub_1804A1B5C @ 0x1804A1B5C
 * Callers:
 *     sub_1804A1E30 @ 0x1804A1E30 (sub_1804A1E30.c)
 * Callees:
 *     sub_1804A21F0 @ 0x1804A21F0 (sub_1804A21F0.c)
 */

__int64 __fastcall sub_1804A1B5C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804A21F0(result);
  }
  return result;
}
