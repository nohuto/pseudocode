/*
 * XREFs of ?GetOperationActions@CAppLayoutOperation@@UEAA?AW4APP_LAYOUT_OPERATION_ACTIONS@@XZ @ 0x1800CED90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperation::GetOperationActions(CAppLayoutOperation *this)
{
  return LODWORD(this->_spTempAppVisuals.ptr_);
}
