/*
 * XREFs of ?GetSettingsCollection@CExclusionItem@DataModel@SystemSettings@@MEAAJXZ @ 0x1802342E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionItem::GetSettingsCollection(
        SystemSettings::DataModel::CExclusionItem *this)
{
  __int64 v2; // r8

  if ( !*((_BYTE *)this + 280) )
  {
    v2 = *((_QWORD *)this + 30);
    if ( v2 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
        *((_QWORD *)this + 25),
        0,
        v2,
        1);
    *((_BYTE *)this + 280) = 1;
  }
  return 0LL;
}
