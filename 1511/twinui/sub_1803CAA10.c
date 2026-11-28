/*
 * XREFs of sub_1803CAA10 @ 0x1803CAA10
 * Callers:
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

HRESULT __fastcall sub_1803CAA10(__int64 a1)
{
  HRESULT result; // eax
  void **v2; // rbx

  result = 0;
  v2 = (void **)(a1 + 112);
  if ( !*(_QWORD *)(a1 + 112) )
  {
    sub_1800CA7D0((__int64 *)(a1 + 112));
    return IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF420, &stru_1805EF430, v2);
  }
  return result;
}
