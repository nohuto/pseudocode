/*
 * XREFs of ?GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z @ 0x1800CE770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTraySearchBoxVisibility(CEdgeUiManager *this, int *pSearchBoxVisibility)
{
  *pSearchBoxVisibility = HIDWORD(this->_spCurrentTouchInput.ptr_);
  return 0LL;
}
