/*
 * XREFs of sub_1804A1B80 @ 0x1804A1B80
 * Callers:
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 * Callees:
 *     sub_1804A1920 @ 0x1804A1920 (sub_1804A1920.c)
 */

__int64 __fastcall sub_1804A1B80(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1804A1920(a1) )
    return a1;
  return v1;
}
