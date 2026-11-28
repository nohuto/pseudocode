/*
 * XREFs of sub_1804A3C94 @ 0x1804A3C94
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_1804A3C94(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 168);
  result = 0;
  if ( !*(_QWORD *)(a1 + 168) )
  {
    sub_180008184((__int64 *)(a1 + 168));
    return CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, ppv);
  }
  return result;
}
