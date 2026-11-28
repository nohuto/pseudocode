/*
 * XREFs of ?HandleNotification@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D1980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800620A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18006A54C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180179470 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAI@Z @ 0x1801D0D24 (-FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV-$ComPtr@V-$A.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D11B0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  __int64 v14; // rcx
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+50h] [rbp+18h] BYREF
  __int64 v18; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)a2 == 2 )
  {
    v4 = *(_QWORD *)(a1 + 232);
    if ( v4 )
    {
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v4);
      v5 = a1 + 32;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 288LL))(v5);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 272LL))(v5, v5);
    }
    return;
  }
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v11 = *(_QWORD *)(a1 + 232);
      v17 = 0;
      v15[0] = v11;
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 64);
        while ( v12 >= 0 )
        {
          if ( (_DWORD)v12 != 0x7FFFFFFF )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 64), v12 + 1, v12);
            if ( v13 != v12 )
              continue;
          }
          goto LABEL_22;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v12 + 16),
          (volatile int *)v11);
      }
LABEL_22:
      SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::COptionalFeaturesStateSingleton::FindFeatureInList(
                  v14,
                  v15,
                  *(const wchar_t **)(a2 + 8),
                  &v17) >= 0 )
      {
        v10 = v17;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 232);
    v16 = 0;
    v18 = v6;
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 64);
      while ( v7 >= 0 )
      {
        if ( (_DWORD)v7 != 0x7FFFFFFF )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 64), v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_12;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
        (Microsoft::WRL::Details *)(2 * v7 + 16),
        (volatile int *)v6);
    }
LABEL_12:
    SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::COptionalFeaturesStateSingleton::FindFeatureInList(
                v9,
                &v18,
                *(const wchar_t **)(a2 + 8),
                &v16) >= 0 )
    {
      v10 = v16;
LABEL_24:
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        *(_QWORD *)(a1 + 232),
        v10,
        0);
    }
  }
}
