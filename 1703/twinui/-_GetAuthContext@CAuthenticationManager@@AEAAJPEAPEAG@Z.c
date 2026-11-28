/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180218F1C
 * Callers:
 *     _lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_::operator() @ 0x180217DC8 (_lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180217584 (--$ActivateInstance@V-$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180217934 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication.c)
 *     ??0?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@1234@Upermission@01234@@Z @ 0x180217C34 (--0-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Defaul.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1802191AC (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x180219360 (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAuthenticationManager::_GetAuthContext(CAuthenticationManager *this, wchar_t **ppszMSAToken)
{
  int v2; // r14d
  int Request; // esi
  Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator_vtbl *v6; // rax
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > *v7; // rbx
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > *v8; // rdi
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > *v9; // rax
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> *v10; // rdx
  __int64 v11; // r8
  Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > *v12; // rax
  Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator *ptr; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *> *v14; // rbx
  HRESULT v15; // edx
  void *v16; // r8
  CAuthenticationManager *v17; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *> > spOperation; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > > spTargets; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IUserIdentity> spUserId; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator> spAuthRequest; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwGetAuthLock; // [rsp+50h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF

  v2 = 0;
  *ppszMSAToken = 0LL;
  spAuthRequest.ptr_ = 0LL;
  spOperation.ptr_ = 0LL;
  spUserId.ptr_ = 0LL;
  if ( WindowsCreateStringReference(
         RuntimeClass_Windows_Security_Authentication_OnlineId_OnlineIdAuthenticator,
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Request = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>>(
              (HSTRING__ *)hstringHeader.Reserved.Reserved1,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator> >)&spAuthRequest);
  if ( Request >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwGetAuthLock,
      &this->_srwAuthLock.SRWLock_);
    v6 = spAuthRequest.ptr_->__vftable;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = CAuthenticationManager::c_AppId;
    Request = ((__int64 (__fastcall *)(Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator *, HSTRING_HEADER *))v6->put_ApplicationId)(
                spAuthRequest.ptr_,
                &hstringHeader);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(this);
      if ( Request >= 0 )
      {
        spTargets.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargets);
        v7 = 0LL;
        spTargets.ptr_ = 0LL;
        hstringHeader.Reserved.Reserved1 = 0LL;
        v8 = 0LL;
        v9 = (Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> > *)operator new(0x68uLL, &std::nothrow);
        if ( !v9
          || (Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
                v9,
                v10,
                v11),
              hstringHeader.Reserved.Reserved1 = v12,
              (v7 = v12) == 0LL) )
        {
          v2 = -1;
        }
        Request = -2147024882;
        if ( v2 != -1 )
        {
          Request = 0;
          v8 = v7;
          hstringHeader.Reserved.Reserved1 = 0LL;
          spTargets.ptr_ = v7;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hstringHeader);
        if ( v2 != -1 )
        {
          Request = v8->Append(v8, this->_spTicketRequest.ptr_);
          if ( Request >= 0 )
          {
            ptr = spAuthRequest.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
            Request = ptr->AuthenticateUserAsyncAdvanced(
                        ptr,
                        &v8->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Microsoft::WRL::Details::Nil>,1,0>,
                        CredentialPromptType_DoNotPrompt,
                        &spOperation.ptr_);
            if ( Request >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRequest);
              Request = spOperation.ptr_->QueryInterface(
                          spOperation.ptr_,
                          &GUID_00000036_0000_0000_c000_000000000046,
                          (void **)&this->_spRequest.ptr_);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargets);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwGetAuthLock);
    if ( Request >= 0 )
    {
      v14 = spOperation.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserId);
      Request = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
                  v14,
                  v15,
                  v16);
      if ( Request >= 0 )
        Request = v14->GetResults(v14, &spUserId.ptr_);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&hstringHeader,
        &this->_srwAuthLock.SRWLock_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRequest);
      if ( Request >= 0 )
      {
        v17 = (CAuthenticationManager *)spUserId.ptr_;
        srwGetAuthLock.sync_ = (_RTL_SRWLOCK *)spUserId.ptr_;
        if ( spUserId.ptr_ )
          spUserId.ptr_->AddRef(spUserId.ptr_);
        Request = CAuthenticationManager::_GetTicketFromUserId(
                    v17,
                    (Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IUserIdentity>)&srwGetAuthLock,
                    ppszMSAToken);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&hstringHeader);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAuthRequest);
  return (unsigned int)Request;
}
