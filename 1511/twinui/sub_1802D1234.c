/*
 * XREFs of sub_1802D1234 @ 0x1802D1234
 * Callers:
 *     sub_1802D06C0 @ 0x1802D06C0 (sub_1802D06C0.c)
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 *     sub_1802D1408 @ 0x1802D1408 (sub_1802D1408.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_1802D1234(__int64 a1)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    sub_180008184((__int64 *)(a1 + 104));
    return CoCreateInstance(&stru_1805FE910, 0LL, 3u, &stru_1805FE900, ppv);
  }
  return result;
}
