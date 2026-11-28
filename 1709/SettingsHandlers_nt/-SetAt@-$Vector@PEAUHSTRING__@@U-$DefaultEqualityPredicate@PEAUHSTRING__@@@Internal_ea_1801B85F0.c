/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801B85F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180053AF0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055B8C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800631C8 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180069828 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800AAA60 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r15
  _DWORD *v5; // r14
  HSTRING v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-60h]
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  HSTRING Destination; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  unsigned int v15; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-10h] BYREF
  HSTRING v19; // [rsp+C0h] [rbp+40h] BYREF
  HRESULT v20; // [rsp+C8h] [rbp+48h] BYREF

  v19 = a3;
  v14 = -2LL;
  v3 = a2;
  v20 = 0;
  v15 = -2147483627;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v13 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v19,
    &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v17, a1 + 128, &v20);
    v7 = v20;
    if ( v20 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 96) )
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v20 = -2147483637;
      }
      if ( v7 >= 0 )
      {
        v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
               (__int64)v18,
               *(_DWORD *)(a1 + 176),
               (_DWORD *)(a1 + 180));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v15, v8);
        v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v15);
        v20 = v7;
        if ( v7 >= 0 )
        {
          if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 112) + 8 * v3), 8uLL) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v20 = -2147418113;
          }
          if ( v7 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v3) = string;
            string = 0LL;
            ++*(_DWORD *)(a1 + 144);
            v6 = Destination;
            WindowsDeleteString(0LL);
          }
        }
        v5 = v16;
      }
    }
    if ( v17 )
    {
      if ( *(_DWORD *)v17 == 1 )
        *(_DWORD *)(v17 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 8));
      v17 = 0LL;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v6);
  v13 = 0LL;
  if ( v7 >= 0 )
  {
    v10 = v3;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v15,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v10);
    v20 = v7;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v7;
}
