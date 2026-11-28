/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x1801B7638
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1801B5C20 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_1801B5C20.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B6B70 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B6CF0 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801B7630 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B7630.c)
 * Callees:
 *     ??$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x18001B26C (--$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180053AF0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055B8C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800631C8 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180069828 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800AAA60 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801B8590 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801B8590.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // edx
  _DWORD *v10; // rax
  unsigned int v11; // eax
  int v13; // [rsp+28h] [rbp-29h]
  HRESULT v14; // [rsp+38h] [rbp-19h] BYREF
  HSTRING string; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+58h] [rbp+7h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp+Fh]
  _QWORD v20[3]; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v21[24]; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING v22; // [rsp+C8h] [rbp+77h] BYREF

  v22 = a3;
  v20[2] = -2LL;
  v14 = 0;
  v18 = -2147483627;
  v19 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v22,
    &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)v20, a1 + 128, &v14);
    v7 = v14;
    if ( v14 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 96);
      if ( a2 <= *(_DWORD *)(a1 + 96) )
      {
        if ( *(_DWORD *)(a1 + 96) >= 0x7FFFFFFFu )
          v7 = -2147024882;
        v14 = v7;
        if ( v7 >= 0 )
        {
          v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v21,
                 *(_DWORD *)(a1 + 176),
                 (_DWORD *)(a1 + 180));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v8);
          v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
          v14 = v7;
          if ( v7 >= 0 )
          {
            v9 = *(_DWORD *)(a1 + 100);
            if ( *(_DWORD *)(a1 + 96) + 1 > v9 )
            {
              v16 = v9 + (v9 >> 1);
              v17 = v9 + 1;
              v10 = XWinRT::detail::wcp_max<unsigned int>(&v17, &v16);
              v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                     a1,
                     (unsigned int)*v10);
              v14 = v7;
            }
            if ( v7 >= 0 )
            {
              v11 = *(_DWORD *)(a1 + 96);
              if ( a2 < v11
                && memmove_s(
                     (void *const)(*(_QWORD *)(a1 + 112) + 8LL * (a2 + 1)),
                     8LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 112) + 8LL * a2),
                     8LL * (v11 - a2)) )
              {
                v7 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                v14 = -2147418113;
              }
              if ( v7 >= 0 )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL * a2) = string;
                string = 0LL;
                ++*(_DWORD *)(a1 + 96);
                ++*(_DWORD *)(a1 + 144);
              }
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v14 = -2147483637;
      }
    }
    if ( v20[0] )
    {
      if ( *(_DWORD *)v20[0] == 1 )
        *(_DWORD *)(v20[0] + 8LL) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v20[0] + 8LL));
      v20[0] = 0LL;
    }
    if ( v7 >= 0 )
    {
      v13 = a2;
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             (__int64)&v18,
             a1 + 152,
             (a1 + 16) & -(__int64)(a1 != 0),
             1u,
             v13);
      v14 = v7;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( v19 )
    *v19 = 0;
  return (unsigned int)v7;
}
