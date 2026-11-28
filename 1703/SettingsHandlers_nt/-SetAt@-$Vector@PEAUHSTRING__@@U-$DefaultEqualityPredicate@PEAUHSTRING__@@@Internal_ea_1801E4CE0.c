/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801E4CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18005AE98 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18005CB40 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006D5A8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18006FDEC (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800BED00 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E4420 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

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
  _QWORD Destination[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-18h] BYREF
  HSTRING v17; // [rsp+C0h] [rbp+40h] BYREF
  HRESULT v18; // [rsp+C8h] [rbp+48h] BYREF

  v17 = a3;
  v18 = 0;
  v3 = a2;
  v5 = 0LL;
  v13 = -2147483627;
  v14 = 0LL;
  v6 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v17,
    &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v15, a1 + 104, &v18);
    v7 = v18;
    if ( v18 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v18 = -2147483637;
      }
      if ( v7 >= 0 )
      {
        v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
               (__int64)v16,
               *(_DWORD *)(a1 + 152),
               (_DWORD *)(a1 + 156));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v13, v8);
        v18 = XWinRT::detail::ReentrancyGuard<1>::hr(&v13);
        v7 = v18;
        if ( v18 >= 0 )
        {
          if ( memmove_s(Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 88) + 8 * v3), 8uLL) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v18 = -2147418113;
          }
          if ( v7 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v3) = string;
            string = 0LL;
            ++*(_DWORD *)(a1 + 120);
            v6 = (HSTRING)Destination[0];
            WindowsDeleteString(0LL);
          }
        }
        v5 = v14;
      }
    }
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1 )
        *(_DWORD *)(v15 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
      v15 = 0LL;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v6);
  Destination[1] = 0LL;
  if ( v7 >= 0 )
  {
    v10 = v3;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v13,
           (RTL_SRWLOCK *)(a1 + 128),
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v10);
    v18 = v7;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v7;
}
