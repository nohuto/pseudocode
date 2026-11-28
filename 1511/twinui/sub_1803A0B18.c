/*
 * XREFs of sub_1803A0B18 @ 0x1803A0B18
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_1803A0B18(__int64 a1)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    sub_180008184((__int64 *)(a1 + 64));
    return CoCreateInstance(&stru_180626DE0, 0LL, 1u, &stru_1806C2D48, ppv);
  }
  return result;
}
