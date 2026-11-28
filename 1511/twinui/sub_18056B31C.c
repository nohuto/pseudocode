/*
 * XREFs of sub_18056B31C @ 0x18056B31C
 * Callers:
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 *     sub_18056B364 @ 0x18056B364 (sub_18056B364.c)
 *     sub_18056B404 @ 0x18056B404 (sub_18056B404.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_18056B31C(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 264);
  result = 0;
  if ( !*(_QWORD *)(a1 + 264) )
  {
    sub_180008184((__int64 *)(a1 + 264));
    return CoCreateInstance(&stru_1806A7038, 0LL, 1u, &stru_1806BABF8, ppv);
  }
  return result;
}
