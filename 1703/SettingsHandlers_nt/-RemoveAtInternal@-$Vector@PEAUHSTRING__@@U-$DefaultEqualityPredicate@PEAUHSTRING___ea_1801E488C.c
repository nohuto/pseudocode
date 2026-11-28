/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1801E488C
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801E4870 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E4870.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E4880 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_1801E4880.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18005AE98 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18005CB40 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006D5A8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18006FDEC (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E4420 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801E4C7C (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801E4C7C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r15
  HSTRING v7; // rbx
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // r9
  const void *v11; // r8
  void *v12; // rcx
  rsize_t v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned int v17; // [rsp+20h] [rbp-40h]
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+30h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h]

  v22 = 0;
  v18 = -2147483627;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  XWinRT::SerializingLockPolicy::Write((__int64)&v20, a1 + 104, &v22);
  v8 = v22;
  if ( v22 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 72) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 72) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v21,
             *(_DWORD *)(a1 + 152),
             (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v9);
      v22 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
      v8 = v22;
      if ( v22 >= 0 )
      {
        v7 = *(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * a2);
        WindowsDeleteString(0LL);
        if ( a2 < *(_DWORD *)(a1 + 72) - 1 )
        {
          v10 = *(_QWORD *)(a1 + 88);
          v11 = (const void *)(v10 + 8LL * (a2 + 1));
          v12 = (void *)(v10 + 8LL * a2);
          v13 = 8LL * (*(_DWORD *)(a1 + 72) - a2 - 1);
          if ( memmove_s(v12, v13, v11, v13) )
          {
            v8 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v22 = -2147418113;
          }
        }
        if ( v8 >= 0 )
        {
          v14 = *(_DWORD *)(a1 + 76);
          ++*(_DWORD *)(a1 + 120);
          if ( --*(_DWORD *)(a1 + 72) < v14 / 3 )
          {
            v15 = v14 - v14 / 3;
            if ( v14 - 1 < (unsigned int)v15 )
              v15 = v14 - 1;
            v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   v15);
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
  v23 = 0LL;
  if ( v8 >= 0 )
  {
    v17 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           (RTL_SRWLOCK *)(a1 + 128),
           (a1 + 16) & -(__int64)(a1 != 0),
           2u,
           v17);
    v22 = v8;
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
