/*
 * XREFs of ?_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z @ 0x180494078
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x180493C14 (-_OnKeyDown@CDragVisual@@AEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::_OnMovePlacement(CDragVisual *this, __int64 key)
{
  this->_spHost.ptr_->MovePlacement(this->_spHost.ptr_, (PlaceModeKey)key);
}
