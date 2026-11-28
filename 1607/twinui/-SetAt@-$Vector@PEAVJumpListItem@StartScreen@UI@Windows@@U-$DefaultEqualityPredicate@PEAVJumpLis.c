/*
 * XREFs of ?SetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803E4940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801DD1AC (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1801E3E1C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1802D5AE4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180333410 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$?0PEAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIJumpListItem@StartScreen@UI@Windows@@PEAJ@Z @ 0x1803DDA14 (--$-0PEAUIJumpListItem@StartScreen@UI@Windows@@@-$AutoValue@V-$GitStorageType@UIJumpListItem@Sta.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // rsi
  __int128 v9; // [rsp+40h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+50h] BYREF
  int v14; // [rsp+D8h] [rbp+58h] BYREF

  v13 = a3;
  v3 = a2;
  v14 = 0;
  v5 = 0LL;
  BYTE8(v9) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
    (__int64)&v10,
    &v13,
    &v14);
  v6 = v14;
  if ( v14 < 0 )
  {
    v7 = v10;
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write((__int64)&v12, a1 + 96, &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v14);
      v6 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 80)), 0x10uLL) )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16 * v3) = v10;
        v7 = 0LL;
        *(_QWORD *)&v10 = 0LL;
        BYTE8(v10) = 0;
        ++*(_DWORD *)(a1 + 112);
        v9 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 80) + 16 * v3), 8)) )
          ++*(_DWORD *)(a1 + 72);
        v5 = v9;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 72);
        goto LABEL_13;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v7 = v10;
LABEL_13:
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1 )
      *(_DWORD *)(v12 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    v12 = 0LL;
  }
LABEL_19:
  if ( BYTE8(v10) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  BYTE8(v10) = 0;
  *(_QWORD *)&v10 = 0LL;
  if ( BYTE8(v9) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v6;
}
