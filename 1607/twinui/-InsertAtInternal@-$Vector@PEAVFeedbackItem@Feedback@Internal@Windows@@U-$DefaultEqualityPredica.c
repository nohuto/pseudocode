/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIFeedbackItem@Feedback@25@_N@Z @ 0x180385890
 * Callers:
 *     ?Append@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIFeedbackItem@Feedback@25@@Z @ 0x180384730 (-Append@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFee.c)
 *     ?InsertAt@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIFeedbackItem@Feedback@25@@Z @ 0x180385880 (-InsertAt@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVF.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180386580 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801DD1AC (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1801E3E1C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1802D5AE4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180333410 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$?0PEAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIFeedbackItem@Feedback@Internal@Windows@@PEAJ@Z @ 0x1803839C0 (--$-0PEAUIFeedbackItem@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIFeedbackItem@.c)
 *     ?ResizeStorage@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180388E70 (-ResizeStorage@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  __int64 v8; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = a3;
  v17 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>(
    (__int64)&v18,
    &v20,
    &v17);
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = v18;
    goto LABEL_28;
  }
  XWinRT::SerializingLockPolicy::Write((__int64)v19, a1 + 96, &v17);
  v7 = v17;
  if ( v17 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 64);
    if ( a2 <= *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
        v7 = -2147024882;
      if ( v7 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v16);
        v7 = 0;
        v9 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) + 1 <= v9 )
          goto LABEL_18;
        v10 = v9 + (v9 >> 1);
        if ( v9 + 1 > (unsigned int)v10 )
          v10 = v9 + 1;
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(
               a1,
               v10);
        if ( v7 >= 0 )
        {
LABEL_18:
          v11 = *(_DWORD *)(a1 + 64);
          if ( a2 < v11
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 80) + 16LL * (a2 + 1)),
                 16LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 80) + 16LL * a2),
                 16LL * (v11 - a2)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            v12 = v18;
            v13 = *(_QWORD *)(a1 + 80);
            v8 = 0LL;
            BYTE8(v18) = 0;
            *(_OWORD *)(v13 + 16LL * a2) = v12;
            v14 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 64);
            ++*(_DWORD *)(a1 + 112);
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v14 + 16LL * a2), 8)) )
              ++*(_DWORD *)(a1 + 72);
            goto LABEL_8;
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  v8 = v18;
LABEL_8:
  if ( v19[0] )
  {
    if ( *(_DWORD *)v19[0] == 1 )
      *(_DWORD *)(v19[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v19[0] + 8LL));
  }
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
LABEL_28:
  if ( BYTE8(v18) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
