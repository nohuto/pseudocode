/*
 * XREFs of sub_1802D5544 @ 0x1802D5544
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D5544(unsigned int a1)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a1 != -1 )
    return *((unsigned int *)&unk_1806B6650 + 16 * (unsigned __int64)(a1 < 0x14 ? a1 : 0));
  return result;
}
