/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x1804134D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UnsubscribeFromServices(
        CImmersiveShellHookService *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_ullNotifyMask; // rdi
  volatile unsigned __int64 ullNotifyMask; // rcx
  __int64 v5; // rcx

  p_ullNotifyMask = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_ullNotifyMask;
  ullNotifyMask = this->_ullNotifyMask;
  if ( ullNotifyMask )
  {
    if ( HIDWORD(this->_eventSinks._spaSinks._celem) )
      (*(void (__fastcall **)(volatile unsigned __int64))(*(_QWORD *)ullNotifyMask + 32LL))(ullNotifyMask);
    if ( HIDWORD(this->_eventSinks._spaSinks._celemCapacity) )
      ((void (__fastcall *)(ICallingProcessInfo *))p_ullNotifyMask->ptr_->__vftable[1].QueryInterface)(p_ullNotifyMask->ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_ullNotifyMask);
  }
  v5 = *(_QWORD *)&this->_tidCreated;
  if ( v5 )
  {
    *(_QWORD *)&this->_tidCreated = 0LL;
    (*(void (__fastcall **)(__int64, IServiceProvider *))(*(_QWORD *)v5 + 16LL))(v5, pServiceProvider);
  }
  return 0LL;
}
