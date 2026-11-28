/*
 * XREFs of ?GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z @ 0x1800B9110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTraySearchBoxVisibility(CEdgeUiManager *this, int *pSearchBoxVisibility)
{
  *pSearchBoxVisibility = HIDWORD(this->_rgInvokers[4].ptr_);
  return 0LL;
}
