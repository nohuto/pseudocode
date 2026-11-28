/*
 * XREFs of ?OnHostedApplicationTerminated@CDataTransferBrokerCallbacks@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803EF480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnHostedApplicationTerminated(
        CDataTransferBrokerCallbacks *this,
        APP_TERMINATION_REASON terminationReason)
{
  IAgileReference *ptr; // rcx

  if ( terminationReason == ATR_CRASH )
  {
    ptr = this->_newTarget.gpThreadRefTaker._spAgileReference.ptr_;
    if ( ptr )
      ptr->__vftable[9].AddRef(ptr);
  }
}
