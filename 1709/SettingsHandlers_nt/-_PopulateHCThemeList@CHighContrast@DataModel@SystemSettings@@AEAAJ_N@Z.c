/*
 * XREFs of ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x180076418
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180074410 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180074540 (-HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180053FFC (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180073DB8 (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        SystemSettings::DataModel::CHighContrast *this,
        char a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  void *v4; // rax
  int v5; // ebp
  unsigned int v6; // esi
  __int64 v7; // rax

  if ( !a2 )
  {
    v2 = (__int64 *)((char *)this + 248);
    if ( *((_QWORD *)this + 31) )
      return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList((__int64)this, *v2);
  }
  v2 = (__int64 *)((char *)this + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  *v2 = 0LL;
  v3 = 0LL;
  v4 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v4)) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -1;
  }
  v6 = -2147024882;
  if ( v5 != -1 )
  {
    v6 = 0;
    v7 = v3;
    v3 = 0LL;
    *v2 = v7;
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v5 != -1 )
    return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList((__int64)this, *v2);
  return v6;
}
