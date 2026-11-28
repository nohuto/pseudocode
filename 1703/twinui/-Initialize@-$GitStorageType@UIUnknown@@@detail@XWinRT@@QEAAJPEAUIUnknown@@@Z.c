/*
 * XREFs of ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x1802876C0
 * Callers:
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z @ 0x18028591C (--$-0PEAUIUnknown@@@-$AutoValue@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@U-$DefaultLifetimeT.c)
 *     ?ReplaceAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x180287E30 (-ReplaceAll@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801C5BBC (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<IUnknown>::Initialize(
        XWinRT::detail::GitStorageType<IUnknown> *this,
        IUnknown *pObject)
{
  unsigned int v2; // ebx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v6; // rax
  Windows::Internal::Details::Git *v7; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v8; // rdi
  int v9; // esi
  Microsoft::WRL::ComPtr<IAgileObject> agileObj; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( !pObject )
    return 0LL;
  agileObj.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agileObj);
  if ( pObject->QueryInterface(pObject, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&agileObj) < 0 )
  {
    v6 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)operator new(8uLL, &std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      v6->_refs = 1;
      v6->_gitCookie = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = Windows::Internal::Details::Git::Acquire(v7);
      if ( v9 >= 0 )
        v9 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
               Windows::Internal::Details::_git._spGit.ptr_,
               pObject,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v8->_gitCookie);
      if ( v9 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v8);
      }
      else
      {
        this->_pRefCookie = (XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *)v8;
        this->_fGit = 1;
      }
    }
    else
    {
      v9 = -2147024882;
    }
    v2 = v9;
  }
  else
  {
    this->_fGit = 0;
    this->_pRefCookie = (XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *)pObject;
    pObject->AddRef(pObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agileObj);
  return v2;
}
