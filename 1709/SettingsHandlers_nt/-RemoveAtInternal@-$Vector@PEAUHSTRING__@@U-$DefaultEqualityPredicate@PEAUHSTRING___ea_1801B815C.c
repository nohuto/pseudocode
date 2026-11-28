/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1801B815C
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801B8140 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B8140.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801B8150 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_1801B8150.c)
 * Callees:
 *     ??$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x18001B278 (--$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180053AF0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055B8C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800631C8 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180069828 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801B8590 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801B8590.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r15
  HSTRING v7; // rbx
  int v8; // edi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // ecx
  _DWORD *v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+B0h] [rbp+30h] BYREF
  int v23; // [rsp+C8h] [rbp+48h] BYREF

  v17 = -2LL;
  v22 = 0;
  v18 = -2147483627;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  XWinRT::SerializingLockPolicy::Write((__int64)&v20, a1 + 128, &v22);
  v8 = v22;
  if ( v22 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 96) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 96) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v21,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v9);
      v8 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
      v22 = v8;
      if ( v8 >= 0 )
      {
        v7 = *(HSTRING *)(*(_QWORD *)(a1 + 112) + 8LL * a2);
        WindowsDeleteString(0LL);
        v16 = v7;
        v10 = *(_DWORD *)(a1 + 96);
        if ( a2 < v10 - 1
          && memmove_s(
               (void *const)(*(_QWORD *)(a1 + 112) + 8LL * a2),
               8LL * (v10 - a2 - 1),
               (const void *const)(*(_QWORD *)(a1 + 112) + 8LL * (a2 + 1)),
               8LL * (v10 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          ++*(_DWORD *)(a1 + 144);
          --*(_DWORD *)(a1 + 96);
          v11 = *(_DWORD *)(a1 + 100);
          if ( *(_DWORD *)(a1 + 96) < v11 / 3 )
          {
            v23 = v11 - v11 / 3;
            v15 = v11 - 1;
            v12 = XWinRT::detail::wcp_min<unsigned int>(&v15, &v23);
            v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   (unsigned int)*v12);
            v22 = v8;
          }
        }
      }
      v6 = v19;
    }
  }
  if ( v20 )
  {
    if ( *(_DWORD *)v20 == 1 )
      *(_DWORD *)(v20 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 8));
    v20 = 0LL;
  }
  WindowsDeleteString(v7);
  v16 = 0LL;
  if ( v8 >= 0 )
  {
    v14 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           2u,
           v14);
    v22 = v8;
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
