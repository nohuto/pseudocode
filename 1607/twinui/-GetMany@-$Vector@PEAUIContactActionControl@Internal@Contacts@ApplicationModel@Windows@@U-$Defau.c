/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x180331F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1802D34CC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180332DA0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicat.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180333410 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180386890 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v6; // rbx
  unsigned int v7; // r12d
  unsigned int v9; // edi
  unsigned int v10; // r14d
  Geometry::CRect *v11; // r13
  size_t v12; // rax
  Geometry::CRect *v13; // rax
  unsigned int v14; // ecx
  int v15; // esi
  __int64 v16; // rcx
  unsigned int v17; // r12d
  _QWORD *v18; // r15
  Geometry::CRect *v19; // rbx
  unsigned int v20; // ecx
  __int64 *v21; // rbp
  __int64 v22; // rbx
  char *v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __m128i v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 v28[11]; // [rsp+30h] [rbp-58h] BYREF
  int v29; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+10h]
  unsigned int v31; // [rsp+A0h] [rbp+18h]
  _QWORD *v32; // [rsp+A8h] [rbp+20h]

  v32 = a4;
  v30 = a2;
  v5 = a3;
  v29 = 0;
  v6 = a4;
  v7 = a2;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v28, (RTL_SRWLOCK *)(a1 + 104), &v29);
  if ( *(_DWORD *)(a1 + 80) )
  {
    v12 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v12 = -1LL;
    v13 = (Geometry::CRect *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v13;
    if ( v13 )
      `vector constructor iterator'(
        v13,
        16LL,
        v5,
        (Microsoft::WRL::WeakRef *(__fastcall *)(Microsoft::WRL::WeakRef *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
    else
      v11 = 0LL;
    v6 = v32;
  }
  v14 = *(_DWORD *)(a1 + 72);
  v31 = v14;
  if ( v7 <= v14 )
  {
    v15 = v29;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v14 = v31;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + v7 >= v14 )
            break;
          v27 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * (v10 + v7));
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                  (char *)v11 + 16 * v10,
                  &v27);
          if ( v15 < 0 )
            break;
          v14 = v31;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
    }
    else if ( (_DWORD)v5 )
    {
      do
      {
        if ( v7 >= v14 )
          break;
        v15 = 0;
        v27 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v7);
        v16 = v27.m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v27, 8)) )
        {
          v15 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(
                  v27.m128i_i64[0],
                  v6);
        }
        else
        {
          *v6 = v27.m128i_i64[0];
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
        }
        if ( v15 < 0 )
          break;
        v14 = v31;
        ++v9;
        ++v7;
        ++v6;
      }
      while ( v9 < (unsigned int)v5 );
    }
  }
  if ( v28[0] )
  {
    if ( *(_DWORD *)v28[0] == 1 )
      --*(_DWORD *)(v28[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v28[0] + 8));
    v28[0] = 0LL;
  }
  if ( v15 < 0 )
  {
LABEL_46:
    if ( v9 )
    {
      v21 = v32;
      v22 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v21++);
        --v22;
      }
      while ( v22 );
    }
    if ( v9 < v10 )
    {
      v23 = (char *)v11 + 16 * v9;
      v24 = v10 - v9;
      do
      {
        v25 = *(_QWORD *)v23;
        if ( v23[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v25);
        }
        else if ( v25 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        *(_QWORD *)v23 = 0LL;
        v23[8] = 0;
        v23 += 16;
        --v24;
      }
      while ( v24 );
    }
  }
  else
  {
    if ( v10 )
    {
      v17 = 0;
      if ( (_DWORD)v5 )
      {
        v18 = v32;
        v19 = v11;
        v20 = v31;
        while ( v17 + v30 < v20 )
        {
          *v18 = 0LL;
          v15 = 0;
          if ( *((_BYTE *)v19 + 8) )
          {
            v15 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v19,
                    v18);
            if ( v15 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(*(_QWORD *)v19);
              *(_QWORD *)v19 = 0LL;
              *((_BYTE *)v19 + 8) = 0;
            }
            v20 = v31;
          }
          else
          {
            *v18 = *(_QWORD *)v19;
            *(_QWORD *)v19 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_46;
          ++v9;
          ++v17;
          ++v18;
          v19 = (Geometry::CRect *)((char *)v19 + 16);
          if ( v17 >= (unsigned int)v5 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v11);
  return (unsigned int)v15;
}
