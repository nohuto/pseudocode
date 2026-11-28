/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@2@PEAPEAU342@@Z @ 0x1803978A8
 * Callers:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180398EC0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storag_ea_180398EC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180214034 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Make@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@12@XZ @ 0x180397AEC (--$Make@U-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@S_ea_180397AEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr>(
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> **wrapper)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> > *v4; // rax
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *ptr; // rbx
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *v6; // rcx
  signed int hrInitGit; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> > v9; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> > invokeHelper; // [rsp+70h] [rbp+18h] BYREF

  *wrapper = 0LL;
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2>>(&v9);
  ptr = 0LL;
  if ( &invokeHelper != v4 )
  {
    ptr = v4->ptr_;
    v4->ptr_ = 0LL;
  }
  invokeHelper.ptr_ = ptr;
  v6 = v9.ptr_;
  if ( v9.ptr_ )
  {
    v9.ptr_ = 0LL;
    (*(void (__fastcall **)(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *))&v6->gap0[16])(v6);
  }
  hrInitGit = ptr == 0LL ? 0x8007000E : 0;
  if ( ptr )
  {
    hrInitGit = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(&ptr->_globalPtr);
    if ( hrInitGit >= 0 && delegateInterface )
    {
      hrInitGit = ptr->_globalPtr._hrInitGit;
      if ( hrInitGit < 0 )
        goto LABEL_12;
      hrInitGit = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
                    Windows::Internal::Details::_git._spGit.ptr_,
                    delegateInterface,
                    &GUID_ed56ab72_ebd3_52c8_b0ac_987d30090351,
                    &ptr->_globalPtr._cookie);
    }
    if ( hrInitGit >= 0 )
      hrInitGit = ((__int64 (__fastcall *)(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *, GUID *, Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> **))ptr->gap0[0])(
                    ptr,
                    &GUID_ed56ab72_ebd3_52c8_b0ac_987d30090351,
                    wrapper);
  }
LABEL_12:
  if ( ptr )
    (*(void (__fastcall **)(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *))&ptr->gap0[16])(ptr);
  return (unsigned int)hrInitGit;
}
