/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18022DB20
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x18022DB00 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18022DB10 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collec.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18022DEC0 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Coll.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  HSTRING v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r9
  const void *v12; // r8
  void *v13; // rcx
  rsize_t v14; // r9
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+90h] [rbp+30h] BYREF
  HSTRING v24; // [rsp+A8h] [rbp+48h] BYREF

  v23 = 0;
  v19 = -2147483627;
  v6 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  XWinRT::SerializingLockPolicy::Write((__int64)&v21, a1 + 104, &v23);
  v7 = v23;
  if ( v23 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 72) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v23 = -2147483637;
    }
    if ( v7 >= 0 )
    {
      v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v22,
             *(_DWORD *)(a1 + 152),
             (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v8);
      v23 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v7 = v23;
      if ( v23 >= 0 )
      {
        v9 = *(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * a2);
        SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v24);
        v10 = *(_DWORD *)(a1 + 72) - 1;
        v24 = v9;
        if ( a2 < v10 )
        {
          v11 = *(_QWORD *)(a1 + 88);
          v12 = (const void *)(v11 + 8LL * (a2 + 1));
          v13 = (void *)(v11 + 8LL * a2);
          v14 = 8LL * (*(_DWORD *)(a1 + 72) - a2 - 1);
          if ( memmove_s(v13, v14, v12, v14) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v23 = -2147418113;
          }
        }
        if ( v7 >= 0 )
        {
          v15 = *(_DWORD *)(a1 + 76);
          ++*(_DWORD *)(a1 + 120);
          if ( --*(_DWORD *)(a1 + 72) < v15 / 3 )
          {
            v16 = v15 - v15 / 3;
            if ( v15 - 1 < (unsigned int)v16 )
              v16 = v15 - 1;
            v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   v16);
            v23 = v7;
          }
        }
      }
      v6 = v20;
    }
  }
  if ( v21 )
  {
    if ( *(_DWORD *)v21 == 1 )
      *(_DWORD *)(v21 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v21 + 8));
    v21 = 0LL;
  }
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v24);
  if ( v7 >= 0 )
  {
    if ( a1 )
      v17 = a1 + 16;
    else
      v17 = 0LL;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           a1 + 128,
           v17,
           2u,
           a2);
    v23 = v7;
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v7;
}
