/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18022CE60
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18022A950 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022B900 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022BB20 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x18022CE50 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800E1FA4 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18022DEC0 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Coll.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  _DWORD *v6; // r14
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  HRESULT v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-10h] BYREF
  HSTRING v21; // [rsp+A0h] [rbp+30h] BYREF

  v21 = a3;
  v15 = 0;
  v17 = -2147483627;
  v6 = 0LL;
  v18 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &newString,
    &v21,
    &v15);
  v8 = v15;
  if ( v15 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v19, a1 + 104, &v15);
    v8 = v15;
    if ( v15 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 72);
      if ( a2 <= *(_DWORD *)(a1 + 72) )
      {
        if ( *(_DWORD *)(a1 + 72) >= 0x7FFFFFFFu )
          v8 = -2147024882;
        v15 = v8;
        if ( v8 >= 0 )
        {
          v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v20,
                 *(_DWORD *)(a1 + 152),
                 (_DWORD *)(a1 + 156));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v17, v9);
          v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v17);
          v8 = v15;
          if ( v15 >= 0 )
          {
            v10 = *(_DWORD *)(a1 + 76);
            if ( *(_DWORD *)(a1 + 72) + 1 > v10 )
            {
              v11 = v10 + (v10 >> 1);
              if ( v10 + 1 > (unsigned int)v11 )
                v11 = v10 + 1;
              v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                     a1,
                     v11);
              v15 = v8;
            }
            if ( v8 >= 0 )
            {
              v12 = *(_DWORD *)(a1 + 72);
              if ( a2 < v12
                && memmove_s(
                     (void *const)(*(_QWORD *)(a1 + 88) + 8LL * (a2 + 1)),
                     8LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 88) + 8LL * a2),
                     8LL * (v12 - a2)) )
              {
                v8 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                v15 = -2147418113;
              }
              if ( v8 >= 0 )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2) = newString;
                newString = 0LL;
                ++*(_DWORD *)(a1 + 72);
                ++*(_DWORD *)(a1 + 120);
              }
            }
          }
          v6 = v18;
        }
      }
      else
      {
        v8 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v15 = -2147483637;
      }
    }
    if ( v19 )
    {
      if ( *(_DWORD *)v19 == 1 )
        *(_DWORD *)(v19 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 8));
      v19 = 0LL;
    }
    if ( v8 >= 0 )
    {
      if ( a1 )
        v13 = a1 + 16;
      else
        v13 = 0LL;
      v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             &v17,
             a1 + 128,
             v13,
             1LL,
             a2);
      v15 = v8;
    }
  }
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&newString);
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
