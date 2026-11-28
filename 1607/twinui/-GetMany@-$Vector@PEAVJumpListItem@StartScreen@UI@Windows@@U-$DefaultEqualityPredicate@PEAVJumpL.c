/*
 * XREFs of ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1803E1AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1802D34CC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180333410 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180386890 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1803E3468 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  __int64 *v5; // r12
  unsigned __int64 v6; // r15
  unsigned int v8; // edi
  unsigned int v9; // r14d
  Geometry::CRect *v10; // rbx
  size_t v11; // rax
  Geometry::CRect *v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // r12d
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // r13d
  __int64 *v21; // rbx
  unsigned int v22; // ecx
  __int64 v23; // rbx
  __int64 *v24; // r15
  char *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rcx
  Geometry::CRect *v29; // [rsp+20h] [rbp-38h]
  __m128i v30; // [rsp+30h] [rbp-28h] BYREF
  __int64 v31[3]; // [rsp+40h] [rbp-18h] BYREF
  int v32; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+50h]
  unsigned int v34; // [rsp+B0h] [rbp+58h]
  _QWORD *v35; // [rsp+B8h] [rbp+60h]

  v35 = a4;
  v33 = a2;
  v5 = a4;
  v6 = a3;
  v8 = 0;
  v9 = 0;
  v32 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  v29 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v31, (RTL_SRWLOCK *)(a1 + 96), &v32);
  if ( *(_DWORD *)(a1 + 72) )
  {
    v11 = 16 * v6;
    if ( !is_mul_ok(v6, 0x10uLL) )
      v11 = -1LL;
    v12 = (Geometry::CRect *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v12;
    v29 = v12;
    v30.m128i_i64[0] = (__int64)v12;
    if ( v12 )
    {
      `vector constructor iterator'(
        v12,
        16LL,
        v6,
        (Microsoft::WRL::WeakRef *(__fastcall *)(Microsoft::WRL::WeakRef *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
    }
    else
    {
      v10 = 0LL;
      v29 = 0LL;
    }
  }
  v13 = *(_DWORD *)(a1 + 64);
  v34 = v13;
  v14 = v33;
  if ( v33 <= v13 )
  {
    v15 = v32;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v13 = v34;
    v14 = v33;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          v16 = v9 + v14;
          if ( v16 >= v13 )
            break;
          v30 = *(__m128i *)(*(_QWORD *)(a1 + 80) + 16LL * v16);
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                  (__int64)v10 + 16 * v9,
                  &v30);
          if ( v15 < 0 )
            break;
          ++v9;
          v13 = v34;
          v14 = v33;
        }
        while ( v9 < (unsigned int)v6 );
      }
    }
    else if ( (_DWORD)v6 )
    {
      v17 = v14;
      v18 = v35;
      do
      {
        if ( v17 >= v13 )
          break;
        v30 = *(__m128i *)(*(_QWORD *)(a1 + 80) + 16LL * v17);
        v15 = 0;
        v19 = v30.m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v30, 8)) )
        {
          v15 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                  v30.m128i_i64[0],
                  v18);
        }
        else
        {
          *v18 = v30.m128i_i64[0];
          if ( v19 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        }
        if ( v15 < 0 )
          break;
        ++v8;
        ++v17;
        ++v18;
        v13 = v34;
      }
      while ( v8 < (unsigned int)v6 );
      v5 = v35;
    }
  }
  if ( v31[0] )
  {
    if ( *(_DWORD *)v31[0] == 1 )
      --*(_DWORD *)(v31[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v31[0] + 8));
    v31[0] = 0LL;
  }
  if ( v15 < 0 )
  {
LABEL_47:
    if ( v8 )
    {
      v23 = v8;
      v24 = v35;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v24++);
        --v23;
      }
      while ( v23 );
    }
    if ( v8 < v9 )
    {
      v25 = (char *)v29 + 16 * v8;
      v26 = v9 - v8;
      do
      {
        v27 = *(_QWORD *)v25;
        if ( v25[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v27);
        }
        else if ( v27 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v25[8] = 0;
        *(_QWORD *)v25 = 0LL;
        v25 += 16;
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
        v21 = (__int64 *)v29;
        v22 = v34;
        while ( v20 + v33 < v22 )
        {
          *v5 = 0LL;
          v15 = 0;
          if ( *((_BYTE *)v21 + 8) )
          {
            v15 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    *v21,
                    v5);
            if ( v15 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(*v21);
              *((_BYTE *)v21 + 8) = 0;
              *v21 = 0LL;
            }
            v22 = v34;
          }
          else
          {
            *v5 = *v21;
            *v21 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_47;
          ++v8;
          ++v20;
          ++v5;
          v21 += 2;
          if ( v20 >= (unsigned int)v6 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete(v29);
  return (unsigned int)v15;
}
