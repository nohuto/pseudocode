/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1802200B8
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(
        CConnectedSearchTransport *this,
        IConnectedSearchLogger **ppErrorLogger)
{
  unsigned int v4; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwErrorLogger; // [rsp+30h] [rbp+8h] BYREF

  *ppErrorLogger = 0LL;
  v4 = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwErrorLogger,
    &this->_srwErrorLoggerLock.SRWLock_);
  if ( this->_spErrorLogger.ptr_ )
    v4 = this->_spErrorLogger.ptr_->QueryInterface(
           this->_spErrorLogger.ptr_,
           &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95,
           (void **)ppErrorLogger);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwErrorLogger);
  return v4;
}
