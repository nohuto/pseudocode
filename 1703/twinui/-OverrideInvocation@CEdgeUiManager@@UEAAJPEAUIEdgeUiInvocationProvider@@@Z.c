/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1802505B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::OverrideInvocation(
        CEdgeUiManager *this,
        IEdgeUiInvocationProvider *pInvocationProvider)
{
  IUnknown *ptr; // rcx

  if ( this->_rgInvokers[5].ptr_ != pInvocationProvider )
  {
    if ( pInvocationProvider )
      pInvocationProvider->AddRef(pInvocationProvider);
    ptr = this->_rgInvokers[5].ptr_;
    this->_rgInvokers[5].ptr_ = pInvocationProvider;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
