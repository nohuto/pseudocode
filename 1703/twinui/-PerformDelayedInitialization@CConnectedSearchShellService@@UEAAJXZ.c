/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1800AF190
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AF6D4 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800AF828 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(CConnectedSearchShellService *this)
{
  const _GUID *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax
  HSTRING__ *hstr; // rsi
  Microsoft::WRL::ComPtr<CConnectedSearchTransport> *p_spTransport; // rdi
  CConnectedSearchTransport *ptr; // rcx
  Microsoft::WRL::Wrappers::HStringReference pguidDefaultProvider; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceInitStop);
  if ( SHGetDefaultConnectedIdentityProvider((_GUID *)&pguidDefaultProvider) < 0 )
    goto LABEL_10;
  v3 = *(_QWORD *)&this->_fCommonInitialized;
  if ( v3 )
  {
    *(_QWORD *)&this->_fCommonInitialized = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( GetIdentityProviderForConnectedUser(
         (const _GUID *)&pguidDefaultProvider,
         v2,
         (void **)&this->_fCommonInitialized) < 0
    || ((v4 = *(_QWORD *)&this->_fCommonInitialized) == 0
      ? (result = 0LL)
      : (result = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil> > > >,1,0> *, __int64, Microsoft::WRL::Wrappers::SRWLock *))(*(_QWORD *)v4 + 72LL))(
                    v4,
                    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil> > > >,1,0>,
                    192LL,
                    &this->_srwCommonInit)),
        (int)result >= 0) )
  {
LABEL_10:
    pguidDefaultProvider.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &pguidDefaultProvider,
      RuntimeClass_Windows_Networking_Connectivity_NetworkInformation,
      0x33u,
      0x32u);
    hstr = pguidDefaultProvider.hstr_;
    p_spTransport = &this->_spTransport;
    ptr = this->_spTransport.ptr_;
    if ( ptr )
    {
      p_spTransport->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    result = RoGetActivationFactory(hstr, &GUID_5074f851_950d_4165_9c15_365619481eea, &this->_spTransport);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(CConnectedSearchTransport *, _QWORD, unsigned int *))p_spTransport->ptr_->__vftable[1].Release)(
               p_spTransport->ptr_,
               (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._spszCachedZeroInputUrl._cchStringData >> 64),
               &this->_dwBackgroundThreadContext);
  }
  return result;
}
