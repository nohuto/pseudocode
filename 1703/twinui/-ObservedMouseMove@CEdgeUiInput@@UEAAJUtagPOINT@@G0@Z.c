/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180009B40
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x18000B048 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_18000B048.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        tagPOINT ptMouse,
        unsigned __int16 usFlags,
        tagPOINT ptMovement)
{
  if ( usFlags )
    ptMovement = 0LL;
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 40), 0, ptMouse, ptMovement);
  return 0LL;
}
