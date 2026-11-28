/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18018A200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z @ 0x180059AB8 (-Initialize@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 *v3; // rax
  _DWORD *v6; // r12
  __m128i *v7; // r14
  unsigned int v8; // r13d
  int v9; // edi
  int v10; // ebx
  __int64 v11; // r15
  __m128i *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // eax
  __m128i *v16; // rax
  __m128i *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-40h]
  unsigned int v22; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v23; // [rsp+48h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v26; // [rsp+C0h] [rbp+50h]
  _BYTE *v27; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a3;
  v3 = a3;
  LODWORD(v27) = 0;
  v22 = -2147483627;
  v6 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v21 = 0;
  if ( a2 )
  {
    v7 = (__m128i *)malloc(16LL * a2);
    if ( !v7 )
    {
      v10 = -2147024882;
      LODWORD(v27) = -2147024882;
      goto LABEL_36;
    }
    v8 = a2;
    v3 = v26;
  }
  v11 = 0LL;
  if ( v8 )
  {
    v12 = v7;
    while ( 1 )
    {
      v13 = *v3;
      if ( v12 )
      {
        v12->m128i_i64[0] = 0LL;
        v12->m128i_i8[8] = 0;
      }
      v10 = XWinRT::detail::GitStorageType<IInspectable>::Initialize((__int64)v12, v13);
      LODWORD(v27) = v10;
      if ( v10 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
        ++v21;
      v11 = (unsigned int)(v11 + 1);
      v3 = ++v26;
      ++v12;
      if ( (unsigned int)v11 >= v8 )
      {
        v9 = v21;
        goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    XWinRT::SerializingLockPolicy::Write((__int64)&v24, a1 + 104, &v27);
    v10 = (int)v27;
    if ( (int)v27 >= 0 )
    {
      v27 = v25;
      v14 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v25,
              *(_DWORD *)(a1 + 152),
              (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v22, v14);
      v10 = XWinRT::detail::ReentrancyGuard<1>::hr(&v22);
      LODWORD(v27) = v10;
      v6 = v23;
      if ( v10 >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v11;
        v11 = v15;
        *(_DWORD *)(a1 + 76) = v8;
        *(_DWORD *)(a1 + 80) = v9;
        v16 = *(__m128i **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v7;
        v7 = v16;
        ++*(_DWORD *)(a1 + 120);
      }
    }
    if ( v24 )
    {
      if ( *(_DWORD *)v24 == 1 )
        *(_DWORD *)(v24 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v24 + 8));
      v24 = 0LL;
    }
  }
  if ( v7 )
  {
    if ( (_DWORD)v11 )
    {
      v17 = v7;
      do
      {
        v18 = v17->m128i_i64[0];
        if ( v17->m128i_i8[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v18);
        }
        else if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v17->m128i_i8[8] = 0;
        v17->m128i_i64[0] = 0LL;
        ++v17;
        --v11;
      }
      while ( v11 );
    }
    free(v7);
  }
  if ( v10 >= 0 )
  {
    if ( a1 )
      v19 = a1 + 16;
    else
      v19 = 0LL;
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            &v22,
            a1 + 128,
            v19,
            0LL,
            0);
    LODWORD(v27) = v10;
  }
LABEL_36:
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v10;
}
