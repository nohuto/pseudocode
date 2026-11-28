/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x180240C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800B31E8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180241B48 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x1802D7B80 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **value,
        unsigned int *actual)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rbp
  unsigned int v7; // r15d
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v8; // r14
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v10; // r13
  unsigned __int64 v11; // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v12; // rax
  HRESULT v13; // edi
  unsigned int uSize; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v17; // rbx
  unsigned int v18; // r14d
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v19; // rcx
  unsigned int v20; // r12d
  unsigned int v21; // ecx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v22; // rbx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v23; // rbp
  __int64 v24; // rbx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v25; // rbx
  __int64 v26; // rsi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v29[2]; // [rsp+20h] [rbp-68h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+30h] [rbp-58h] BYREF
  HRESULT hr; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+10h]
  unsigned int v33; // [rsp+A0h] [rbp+18h]
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppObject; // [rsp+A8h] [rbp+20h]

  ppObject = value;
  v32 = startIndex;
  v5 = 0;
  v6 = capacity;
  v33 = 0;
  v7 = 0;
  hr = 0;
  v8 = value;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v10 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy )
    goto LABEL_11;
  v11 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
    v11 = -1LL;
  v12 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new[](v11, &std::nothrow);
  v10 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)v12;
  if ( v12 )
    `vector constructor iterator'(
      v12,
      0x10uLL,
      v6,
      (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v10 = 0LL;
  if ( v10 )
  {
LABEL_11:
    v13 = hr;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    uSize = this->_uSize;
    v15 = v32;
    v33 = uSize;
    if ( v32 > uSize )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      uSize = v33;
      v15 = v32;
    }
    if ( v13 >= 0 )
    {
      if ( this->_uDemandCopy )
      {
        if ( (_DWORD)v6 )
        {
          do
          {
            v16 = v7 + v15;
            if ( v16 >= uSize )
              break;
            *(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *)v29 = this->_paT[v16];
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                    &v10[v7],
                    (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)v29);
            if ( v13 < 0 )
              break;
            uSize = v33;
            ++v7;
            v15 = v32;
          }
          while ( v7 < (unsigned int)v6 );
        }
      }
      else if ( (_DWORD)v6 )
      {
        v17 = ppObject;
        v18 = v15;
        do
        {
          if ( v18 >= uSize )
            break;
          v13 = 0;
          *(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *)v29 = this->_paT[v18];
          v19 = v29[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v29, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    v29[0],
                    v17);
          }
          else
          {
            *v17 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v29[0];
            if ( v19 )
              (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v13 < 0 )
            break;
          uSize = v33;
          ++v5;
          ++v18;
          ++v17;
        }
        while ( v5 < (unsigned int)v6 );
        v8 = ppObject;
      }
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_50:
    if ( v5 )
    {
      v23 = ppObject;
      v24 = v5;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)v23++);
        --v24;
      }
      while ( v24 );
    }
    if ( v5 < v7 )
    {
      v25 = &v10[v5];
      v26 = v7 - v5;
      do
      {
        pRefCookie = v25->_pRefCookie;
        if ( v25->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v25->_fGit = 0;
        v25->_pRefCookie = 0LL;
        ++v25;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v7 )
    {
      v20 = 0;
      if ( (_DWORD)v6 )
      {
        v21 = v33;
        v22 = v10;
        while ( v20 + v32 < v21 )
        {
          *v8 = 0LL;
          v13 = 0;
          if ( v22->_fGit )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v22->_pRefCookie,
                    v8);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v22->_pRefCookie);
              v22->_pRefCookie = 0LL;
              v22->_fGit = 0;
            }
            v21 = v33;
          }
          else
          {
            *v8 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v22->_pRefCookie;
            v22->_pRefCookie = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_50;
          ++v5;
          ++v20;
          ++v8;
          ++v22;
          if ( v20 >= (unsigned int)v6 )
            break;
        }
      }
    }
    *actual = v5;
  }
  operator delete(v10);
  return (unsigned int)v13;
}
