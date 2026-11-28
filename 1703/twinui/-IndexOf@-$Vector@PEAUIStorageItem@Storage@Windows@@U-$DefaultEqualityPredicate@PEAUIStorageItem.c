/*
 * XREFs of ?IndexOf@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x1801C9D40
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800B31E8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x1801C9F38 (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x1802D7B80 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOf(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> > *this,
        Windows::Storage::IStorageItem *value,
        unsigned int *index,
        unsigned __int8 *found)
{
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> > *v11; // rcx
  __int64 v12; // r8
  int v13; // esi
  unsigned int uSize; // r14d
  unsigned __int64 v15; // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v16; // rax
  unsigned int i; // r14d
  __int64 v18; // rcx
  XWinRT::ComLock *pLock; // rcx
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *v20; // rbx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+38h] [rbp-50h] BYREF
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> v24; // [rsp+50h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *hr; // [rsp+90h] [rbp+8h] BYREF

  *index = 0;
  *found = 0;
  v8 = 0LL;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, (HRESULT *)&hr);
  v12 = -1LL;
  v13 = (int)hr;
  if ( (int)hr >= 0 )
  {
    if ( this->_uDemandCopy )
    {
      uSize = this->_uSize;
      v15 = 16LL * uSize;
      if ( !is_mul_ok(uSize, 0x10uLL) )
        v15 = -1LL;
      v16 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new[](v15, &std::nothrow);
      v8 = (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *)v16;
      hr = v16;
      if ( v16 )
        `vector constructor iterator'(
          v16,
          0x10uLL,
          uSize,
          (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < this->_uSize; ++i )
        {
          v18 = i;
          v24 = this->_paT[v18];
          v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                  (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)&v8[v18],
                  (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)&v24);
          if ( v13 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v13 = -2147024882;
      }
    }
    else
    {
      v13 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
              v11,
              this->_paT,
              this->_uSize,
              value,
              index,
              found);
    }
    v12 = -1LL;
  }
  pLock = acquired._pLock;
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( v13 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_30;
    v13 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
            (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> > *)pLock,
            v8,
            v9,
            value,
            index,
            found);
  }
  if ( (_DWORD)v9 )
  {
    v20 = v8;
    do
    {
      pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v20->_pRefCookie;
      if ( v20->_fGit )
      {
        XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
      }
      else if ( pRefCookie )
      {
        (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *, __int64, __int64))(*(_QWORD *)pRefCookie + 16LL))(
          pRefCookie,
          v10,
          v12);
      }
      v20->_fGit = 0;
      v20->_pRefCookie = 0LL;
      ++v20;
      --v9;
    }
    while ( v9 );
  }
LABEL_30:
  operator delete[](v8);
  return (unsigned int)v13;
}
