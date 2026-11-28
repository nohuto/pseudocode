/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x18022DD10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        HSTRING *a3)
{
  _DWORD *v3; // r15
  HSTRING *v4; // r14
  unsigned int v6; // r12d
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned int v12; // eax
  HSTRING *v13; // rax
  HSTRING *v14; // r12
  __int64 v15; // r8
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  char v20[16]; // [rsp+50h] [rbp-10h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF

  v21 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v6 = 0;
  v17 = -2147483627;
  v18 = 0LL;
  if ( a2 )
  {
    v4 = (HSTRING *)malloc(8LL * a2);
    if ( !v4 )
      return (unsigned int)-2147024882;
    v6 = a2;
  }
  v10 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      v21 = WindowsDuplicateString(*a3, &v4[v10]);
      v9 = v21;
      if ( v21 < 0 )
        break;
      v10 = (unsigned int)(v10 + 1);
      ++a3;
      if ( (unsigned int)v10 >= v6 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    XWinRT::SerializingLockPolicy::Write((__int64)&v19, a1 + 104, &v21);
    v9 = v21;
    if ( v21 >= 0 )
    {
      v11 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v20,
              *(_DWORD *)(a1 + 152),
              (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v17, v11);
      v21 = XWinRT::detail::ReentrancyGuard<1>::hr(&v17);
      v9 = v21;
      if ( v21 >= 0 )
      {
        v12 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v10;
        v10 = v12;
        *(_DWORD *)(a1 + 76) = v6;
        *(_DWORD *)(a1 + 80) = 0;
        v13 = *(HSTRING **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v4;
        v4 = v13;
        ++*(_DWORD *)(a1 + 120);
      }
      v3 = v18;
    }
    if ( v19 )
    {
      if ( *(_DWORD *)v19 == 1 )
        *(_DWORD *)(v19 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 8));
      v19 = 0LL;
    }
  }
  if ( v4 )
  {
    if ( (_DWORD)v10 )
    {
      v14 = v4;
      do
      {
        SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v14++);
        --v10;
      }
      while ( v10 );
    }
    free(v4);
  }
  if ( v9 >= 0 )
  {
    if ( a1 )
      v15 = a1 + 16;
    else
      v15 = 0LL;
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v17,
           a1 + 128,
           v15,
           0,
           0);
    v21 = v9;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v9;
}
