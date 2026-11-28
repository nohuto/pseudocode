/*
 * XREFs of sub_18057AD3C @ 0x18057AD3C
 * Callers:
 *     sub_1805683E0 @ 0x1805683E0 (sub_1805683E0.c)
 *     sub_180573270 @ 0x180573270 (sub_180573270.c)
 * Callees:
 *     memcmp @ 0x18015A7F2 (memcmp.c)
 */

int __fastcall sub_18057AD3C(const void *a1, unsigned int a2, const void *a3, unsigned int a4)
{
  size_t v5; // r8
  int result; // eax

  v5 = a4;
  if ( a2 < a4 )
    v5 = a2;
  result = memcmp(a1, a3, v5);
  if ( !result && a2 != a4 )
    return a4 < a2 ? 1 : -1;
  return result;
}
