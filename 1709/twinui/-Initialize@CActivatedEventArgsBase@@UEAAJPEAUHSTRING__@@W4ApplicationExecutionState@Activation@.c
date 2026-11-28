/*
 * XREFs of ?Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@PEAUISplashScreen@456@@Z @ 0x18007EB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsBase::Initialize(
        CActivatedEventArgsBase *this,
        HSTRING__ *hstrContractId,
        Windows::ApplicationModel::Activation::ApplicationExecutionState previousExecutionState,
        Windows::ApplicationModel::Activation::ISplashScreen *pSplashScreen)
{
  signed int v8; // ebx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  IUnknown *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+28h] [rbp-20h] BYREF
  MARSHAL_KIND v16; // [rsp+50h] [rbp+8h] BYREF

  v8 = LOBYTE(this->_kind) != 0 ? 0x8000FFFF : 0;
  if ( LOBYTE(this->_kind) )
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  else
  {
    wil::srwlock::lock_exclusive((wil::srwlock *)&this->_userContext, &exclusiveLock);
    HIDWORD(this->marshaller_.ptr_) = previousExecutionState;
    if ( pSplashScreen )
    {
      v9 = (__int64 *)&this->gap50;
      v16 = MK_STRONG;
      v10 = *(_QWORD *)&this->gap50;
      v14 = pSplashScreen;
      if ( v10 )
      {
        *v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = *v9;
      if ( *v9 )
      {
        *v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (CMarshaledInterface::CMarshalStream **)&this->gap50,
             &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
             &v14,
             &v16);
    }
    if ( v8 < 0
      || (v8 = (*(__int64 (__fastcall **)(unsigned __int8 *, HSTRING__ *, Microsoft::WRL::ComPtr<IMarshal> *))(*(_QWORD *)&this[-1]._isHolographic + 80LL))(
                 &this[-1]._isHolographic,
                 hstrContractId,
                 &this->marshaller_),
          v8 < 0) )
    {
      v12 = *(_QWORD *)&this->gap50;
      if ( v12 )
      {
        *(_QWORD *)&this->gap50 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      LOBYTE(this->_kind) = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&exclusiveLock);
  }
  return (unsigned int)v8;
}
