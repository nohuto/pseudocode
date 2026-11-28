/*
 * XREFs of sub_18046E088 @ 0x18046E088
 * Callers:
 *     sub_1804698D0 @ 0x1804698D0 (sub_1804698D0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18046E0E4 @ 0x18046E0E4 (sub_18046E0E4.c)
 */

HRESULT __fastcall sub_18046E088(__int64 a1)
{
  void **v1; // rdi
  HRESULT result; // eax

  v1 = (void **)(a1 + 272);
  if ( *(_QWORD *)(a1 + 272) )
    return sub_18046E0E4(a1);
  sub_1800CE624((__int64 *)(a1 + 272));
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1806D8188, &stru_1805F2700, v1);
  if ( result >= 0 )
    return sub_18046E0E4(a1);
  return result;
}
