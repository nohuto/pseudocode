/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18022AA60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z @ 0x18022ED48 (-_EraseAll@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collecti.c)
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x18022ED80 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        _DWORD *a1)
{
  _DWORD *v2; // rsi
  SystemSettings::DataModel::CWebAuthHelper *v3; // r15
  bool v4; // r14
  int v5; // edi
  __int64 v6; // rax
  _DWORD *v7; // r8
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+A0h] [rbp+40h] BYREF
  int v14; // [rsp+A8h] [rbp+48h] BYREF
  SystemSettings::DataModel::CWebAuthHelper *v15; // [rsp+B0h] [rbp+50h] BYREF

  v9 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v15 = 0LL;
  v14 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v11, (__int64)(a1 + 26), &v13);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v6 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>((__int64)v12, a1[38], a1 + 39);
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v9, v6);
    v5 = XWinRT::detail::ReentrancyGuard<1>::hr(&v9);
    v13 = v5;
    if ( v5 >= 0 )
    {
      v4 = a1[18] != 0;
      Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_EraseAll(
        a1,
        &v15,
        &v14);
      v3 = v15;
    }
    v2 = v10;
  }
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1 )
      *(_DWORD *)(v11 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v11 + 8));
    v11 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(v3);
  if ( v5 >= 0 && v4 )
  {
    if ( a1 )
      v7 = a1 + 4;
    else
      v7 = 0LL;
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           &v9,
           a1 + 32,
           v7,
           0LL,
           0);
    v13 = v5;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v5;
}
