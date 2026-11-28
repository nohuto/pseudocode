/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071BF0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800619C0 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *this,
        char a2)
{
  CreationThreadDispatcher *ptr; // r10
  __int64 v5; // r10

  ptr = this->_lambda.spThis.ptr_;
  if ( ptr )
  {
    this->_lambda.spThis.ptr_ = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&ptr->refcount_) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 72LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
