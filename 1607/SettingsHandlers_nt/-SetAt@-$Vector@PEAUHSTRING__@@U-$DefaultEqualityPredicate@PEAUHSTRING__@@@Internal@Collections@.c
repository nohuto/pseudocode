/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x18022DF30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800E1FA4 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r14
  _DWORD *v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  HSTRING v8; // rbx
  __int64 v9; // r8
  HSTRING newString; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-48h] BYREF
  HSTRING Destination; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+68h] [rbp-18h] BYREF
  HSTRING v18; // [rsp+B0h] [rbp+30h] BYREF
  HRESULT v19; // [rsp+B8h] [rbp+38h] BYREF

  v18 = a3;
  v19 = 0;
  v3 = a2;
  v5 = 0LL;
  v14 = -2147483627;
  v12 = 0LL;
  v15 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &newString,
    &v18,
    &v19);
  v6 = v19;
  if ( v19 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v16, a1 + 104, &v19);
    v6 = v19;
    if ( v19 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v19 = -2147483637;
      }
      if ( v6 >= 0 )
      {
        v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
               (__int64)v17,
               *(_DWORD *)(a1 + 152),
               (_DWORD *)(a1 + 156));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v14, v7);
        v19 = XWinRT::detail::ReentrancyGuard<1>::hr(&v14);
        v6 = v19;
        if ( v19 >= 0 )
        {
          if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 88) + 8 * v3), 8uLL) )
          {
            v6 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v19 = -2147418113;
          }
          if ( v6 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v3) = newString;
            newString = 0LL;
            ++*(_DWORD *)(a1 + 120);
            v8 = Destination;
            SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v12);
            v12 = v8;
          }
        }
        v5 = v15;
      }
    }
    if ( v16 )
    {
      if ( *(_DWORD *)v16 == 1 )
        *(_DWORD *)(v16 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v16 + 8));
      v16 = 0LL;
    }
  }
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&newString);
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v12);
  if ( v6 >= 0 )
  {
    if ( a1 )
      v9 = a1 + 16;
    else
      v9 = 0LL;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v14,
           a1 + 128,
           v9,
           3u,
           v3);
    v19 = v6;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v6;
}
