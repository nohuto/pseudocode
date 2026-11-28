/*
 * XREFs of ?Clear@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180187CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?_EraseAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@PEAI@Z @ 0x180063DFC (-_EraseAll@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ?_Free@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@I@Z @ 0x180063EE8 (-_Free@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSe.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Clear(
        _DWORD *a1)
{
  bool v2; // r14
  _DWORD *v3; // rsi
  __int64 *v4; // r15
  unsigned int v5; // r12d
  int v6; // edi
  __int64 v7; // rax
  _DWORD *v8; // r8
  unsigned int v10; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE *v14; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+B8h] [rbp+48h] BYREF
  __int64 *v16; // [rsp+C0h] [rbp+50h] BYREF

  v2 = 0;
  v10 = -2147483627;
  v3 = 0LL;
  v11 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0;
  v15 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v12, (__int64)(a1 + 26), &v14);
  v6 = (int)v14;
  if ( (int)v14 >= 0 )
  {
    v14 = v13;
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>((__int64)v13, a1[38], a1 + 39);
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v10, v7);
    v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v10);
    LODWORD(v14) = v6;
    if ( v6 >= 0 )
    {
      v2 = a1[18] != 0;
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::_EraseAll(
        (__int64)a1,
        &v16,
        &v15);
      v4 = v16;
      v5 = v15;
    }
    v3 = v11;
  }
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1 )
      *(_DWORD *)(v12 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    v12 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::_Free(
    v4,
    v5);
  if ( v6 >= 0 && v2 )
  {
    if ( a1 )
      v8 = a1 + 4;
    else
      v8 = 0LL;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           &v10,
           a1 + 32,
           v8,
           0LL,
           0);
    LODWORD(v14) = v6;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v6;
}
