/*
 * XREFs of ?_CommitPlacement@CDragVisual@@AEAAXXZ @ 0x18049331C
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x180493C14 (-_OnKeyDown@CDragVisual@@AEAAX_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x1804932E4 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::_CommitPlacement(CDragVisual *this)
{
  if ( this->_spHost.ptr_->IsPlaceModeCommitAllowed(this->_spHost.ptr_) )
  {
    CDragVisual::_ClearVisualFeedback(this);
    this->_spHost.ptr_->CommitCurrentPlacement(this->_spHost.ptr_);
  }
}
