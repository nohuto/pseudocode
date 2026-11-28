/*
 * XREFs of ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802D6F8C
 * Callers:
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1802D85B0 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180213370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICon_ea_180213370.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1802D3444 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ClearNextIfMatch(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::IChainLink *nextToClear)
{
  _RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  _RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // edi
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rdi
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v9; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::Shell::Chaining::ChainLinkEventType v12; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> prev; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> args; // [rsp+50h] [rbp+18h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = *(_QWORD *)this->gap10;
  prev.ptr_ = 0LL;
  v6 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(v5 + 4)];
  AcquireSRWLockExclusive(v6);
  if ( this->m_next.ptr_ == nextToClear )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_next);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&prev,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
    ++this->m_versionIndex;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    ptr = prev.ptr_;
    if ( prev.ptr_ )
    {
      v12 = ChainLinkEventType_SuccessorChanged;
      Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
        &args,
        &v12);
      v9 = args.ptr_;
      if ( args.ptr_ )
        ptr->HandleChainLinkEvent(ptr, this, args.ptr_);
      else
        wil::details::in1diag3::Log_Hr(retaddr, 0x22Eu, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", 0x8007000E);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::Release(v9);
    }
    v7 = 0;
  }
  else
  {
    v7 = -2147483636;
    wil::details::in1diag3::Return_Hr(retaddr, 0x219u, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", -2147483636);
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prev);
  return v7;
}
