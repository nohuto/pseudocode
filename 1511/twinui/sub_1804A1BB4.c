/*
 * XREFs of sub_1804A1BB4 @ 0x1804A1BB4
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 * Callees:
 *     sub_1804A1988 @ 0x1804A1988 (sub_1804A1988.c)
 */

__int64 __fastcall sub_1804A1BB4(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1804A1988(a1) )
    return a1;
  return v1;
}
