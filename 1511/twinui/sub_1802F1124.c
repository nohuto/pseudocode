/*
 * XREFs of sub_1802F1124 @ 0x1802F1124
 * Callers:
 *     sub_1802EE120 @ 0x1802EE120 (sub_1802EE120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_1802F1124(__int64 a1)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)(a1 + 136);
  if ( !*(_QWORD *)(a1 + 136) )
  {
    sub_180008184((__int64 *)(a1 + 136));
    return CoCreateInstance(&stru_1805FE910, 0LL, 3u, &stru_1805FE900, ppv);
  }
  return result;
}
