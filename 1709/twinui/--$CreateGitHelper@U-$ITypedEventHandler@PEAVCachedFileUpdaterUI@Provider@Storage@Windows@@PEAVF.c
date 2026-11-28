/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@2@PEAPEAU342@@Z @ 0x180362340
 * Callers:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180363688 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storag_ea_180363688.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801F6578 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180362FB0 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage_ea_180362FB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr>(
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> **wrapper)
{
  __int64 v4; // rbx
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *v5; // rax
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *v6; // rdi
  __int64 v7; // rax
  signed int v8; // edi

  *wrapper = 0LL;
  v4 = 0LL;
  v5 = (Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2> *)operator new(0x48uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(
      v5,
      0,
      sizeof(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2>));
    Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2>::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Windows::Internal::GitPtr,2>(v6);
    v4 = v7;
  }
  v8 = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *)(v4 + 56));
    if ( v8 >= 0 && delegateInterface )
    {
      v8 = *(_DWORD *)(v4 + 68);
      if ( v8 < 0 )
        goto LABEL_10;
      v8 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
             Windows::Internal::Details::_git._spGit.ptr_,
             delegateInterface,
             &GUID_ed56ab72_ebd3_52c8_b0ac_987d30090351,
             (unsigned int *)(v4 + 64));
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> **))v4)(
             v4,
             &GUID_ed56ab72_ebd3_52c8_b0ac_987d30090351,
             wrapper);
  }
LABEL_10:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}
