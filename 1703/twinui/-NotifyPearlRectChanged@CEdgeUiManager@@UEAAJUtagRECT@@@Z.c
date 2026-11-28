/*
 * XREFs of ?NotifyPearlRectChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x1800CE760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::NotifyPearlRectChanged(CEdgeUiManager *this, tagRECT *rcPearl)
{
  __int64 result; // rax

  result = 0LL;
  *(tagRECT *)&this->_spCurrentMouseInput.ptr_ = *rcPearl;
  return result;
}
