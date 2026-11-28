/*
 * XREFs of ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802DB950
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800B31E8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x1802D7B80 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802DD21C (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::UI::StartScreen::IJumpListItem **value,
        unsigned int *actual)
{
  Windows::UI::StartScreen::IJumpListItem **v5; // r14
  unsigned __int64 v6; // r12
  unsigned int v8; // esi
  unsigned int v9; // r15d
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v10; // rbx
  unsigned __int64 v11; // rax
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v12; // rax
  int v13; // edi
  unsigned int uSize; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  Windows::UI::StartScreen::IJumpListItem **v18; // rbx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v19; // rcx
  unsigned int v20; // r13d
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v21; // rbx
  unsigned int v22; // ecx
  __int64 v23; // rbx
  Windows::UI::StartScreen::IJumpListItem **v24; // r14
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v25; // rbx
  __int64 v26; // rsi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v27; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v29; // [rsp+20h] [rbp-38h]
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v30[2]; // [rsp+30h] [rbp-28h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+40h] [rbp-18h] BYREF
  HRESULT hr; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+50h]
  unsigned int v34; // [rsp+B0h] [rbp+58h]
  Windows::UI::StartScreen::IJumpListItem **ppObject; // [rsp+B8h] [rbp+60h]

  ppObject = value;
  v33 = startIndex;
  v5 = value;
  v6 = capacity;
  v8 = 0;
  v9 = 0;
  v34 = 0;
  hr = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v10 = 0LL;
  v29 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy )
    goto LABEL_11;
  v11 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
    v11 = -1LL;
  v12 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)operator new[](v11, &std::nothrow);
  v10 = v12;
  v29 = v12;
  v30[0] = v12;
  if ( v12 )
  {
    `vector constructor iterator'(
      (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)v12,
      0x10uLL,
      v6,
      (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  else
  {
    v10 = 0LL;
    v29 = 0LL;
  }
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
    v34 = uSize;
    v15 = v33;
    if ( v33 > uSize )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      uSize = v34;
      v15 = v33;
    }
    if ( v13 >= 0 )
    {
      if ( this->_uDemandCopy )
      {
        if ( (_DWORD)v6 )
        {
          do
          {
            v16 = v9 + v15;
            if ( v16 >= uSize )
              break;
            *(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)v30 = this->_paT[v16];
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                    (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)&v10[2 * v9],
                    (__m128i *)v30);
            if ( v13 < 0 )
              break;
            ++v9;
            uSize = v34;
            v15 = v33;
          }
          while ( v9 < (unsigned int)v6 );
        }
      }
      else if ( (_DWORD)v6 )
      {
        v17 = v15;
        v18 = ppObject;
        do
        {
          if ( v17 >= uSize )
            break;
          *(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)v30 = this->_paT[v17];
          v13 = 0;
          v19 = v30[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v30, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    v30[0],
                    v18);
          }
          else
          {
            *v18 = (Windows::UI::StartScreen::IJumpListItem *)v30[0];
            if ( v19 )
              (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v13 < 0 )
            break;
          ++v8;
          ++v17;
          ++v18;
          uSize = v34;
        }
        while ( v8 < (unsigned int)v6 );
        v5 = ppObject;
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
    if ( v8 )
    {
      v23 = v8;
      v24 = ppObject;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)v24++);
        --v23;
      }
      while ( v23 );
    }
    if ( v8 < v9 )
    {
      v25 = &v29[2 * v8];
      v26 = v9 - v8;
      do
      {
        v27 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)*v25;
        if ( LOBYTE(v25[1]._refs) )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v27);
        }
        else if ( v27 )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)v27 + 16LL))(v27);
        }
        LOBYTE(v25[1]._refs) = 0;
        *v25 = 0LL;
        v25 += 2;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v9 )
    {
      v20 = 0;
      if ( (_DWORD)v6 )
      {
        v21 = v29;
        v22 = v34;
        while ( v20 + v33 < v22 )
        {
          *v5 = 0LL;
          v13 = 0;
          if ( LOBYTE(v21[1]._refs) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    *(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie **)v21,
                    v5);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(*(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie **)v21);
              LOBYTE(v21[1]._refs) = 0;
              *v21 = 0LL;
            }
            v22 = v34;
          }
          else
          {
            *v5 = (Windows::UI::StartScreen::IJumpListItem *)*v21;
            *v21 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_50;
          ++v8;
          ++v20;
          ++v5;
          v21 += 2;
          if ( v20 >= (unsigned int)v6 )
            break;
        }
      }
    }
    *actual = v8;
  }
  operator delete(v29);
  return (unsigned int)v13;
}
