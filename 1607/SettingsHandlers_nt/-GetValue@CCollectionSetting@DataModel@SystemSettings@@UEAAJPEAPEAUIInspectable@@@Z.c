/*
 * XREFs of ?GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180075560
 * Callers:
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208190 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242E90 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18005D904 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSet.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18005E128 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCollectionSetting::GetValue(
        SystemSettings::DataModel::CCollectionSetting *this,
        struct IInspectable **a2)
{
  __int64 *v2; // rbx
  void *v5; // rax
  __int64 v6; // rax
  int v7; // ebx

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 200);
  if ( !*((_QWORD *)this + 25) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 200);
    *v2 = 0LL;
    v5 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v5
      || (v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v5)) == 0 )
    {
      return (unsigned int)-2147024882;
    }
    *v2 = v6;
  }
  v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::CopyTo<IInspectable>(
         (__int64)v2,
         a2);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)this + 256LL))(this);
    if ( v7 < 0 )
    {
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->Release)(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v7;
}
