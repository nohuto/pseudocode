/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180009B20
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_ea30b2bc9bad5a27a3205d6a6edf3552__const_____ptr64_ @ 0x18000AF74 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_18000AF74.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseButtonDown(
        CEdgeUiInput *this,
        tagPOINT ptMouse,
        RAW_INPUT_MOUSE_BUTTON __formal)
{
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 40), 1, ptMouse, 0LL);
  return 0LL;
}
