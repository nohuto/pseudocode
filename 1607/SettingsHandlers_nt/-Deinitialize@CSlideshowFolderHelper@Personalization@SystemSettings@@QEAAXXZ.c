/*
 * XREFs of ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A2C74
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A0910 (-OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A5F80 (-OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  _DWORD *v2; // rcx

  v2 = (_DWORD *)*((_QWORD *)this + 66);
  if ( v2 )
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v2);
  *((_BYTE *)this + 524) = 0;
  *((_DWORD *)this + 130) = 0;
}
