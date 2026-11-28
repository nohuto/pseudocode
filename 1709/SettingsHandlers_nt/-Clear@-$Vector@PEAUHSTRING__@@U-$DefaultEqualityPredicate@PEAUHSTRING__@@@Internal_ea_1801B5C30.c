/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801B5C30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180053AF0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055B8C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800631C8 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180069828 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x180119658 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 *     ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z @ 0x1801B94A8 (-_EraseAll@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inte_ea_1801B94A8.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        _DWORD *a1)
{
  _DWORD *v2; // rbx
  HSTRING *v3; // r14
  unsigned int v4; // r15d
  bool v5; // r12
  int v6; // edi
  __int64 v7; // rax
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-40h]
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+48h] BYREF
  HSTRING *v17; // [rsp+B0h] [rbp+50h] BYREF

  v11 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v16 = 0;
  v5 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v13, (__int64)(a1 + 32), &v15);
  v6 = v15;
  if ( v15 >= 0 )
  {
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>((__int64)v14, a1[44], a1 + 45);
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v11, v7);
    v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v11);
    v6 = v15;
    if ( v15 >= 0 )
    {
      v8 = a1[24];
      Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_EraseAll(
        a1,
        &v17,
        &v16);
      v3 = v17;
      v4 = v16;
      v5 = v8 != 0;
    }
    v2 = v12;
  }
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1 )
      *(_DWORD *)(v13 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v13 + 8));
    v13 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(
    v3,
    v4);
  if ( v6 >= 0 && v5 )
  {
    v10 = 0;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v11,
           (__int64)(a1 + 38),
           (unsigned __int64)(a1 + 4) & -(__int64)(a1 != 0LL),
           0,
           v10);
    v15 = v6;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v6;
}
