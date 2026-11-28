/*
 * XREFs of ?HandleNotification@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVTrayScaInfo@23@@Z @ 0x1800B76D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VSystemIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVTrayScaInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSystemIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800B63FC (--$Make@VSystemIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVTrayScaInfo@23@@Detail.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2)
{
  __int64 v3; // rcx
  struct SystemSettings::NotificationsDataModel::TrayScaInfo *v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::SystemIconListItem,SystemSettings::NotificationsDataModel::TrayScaInfo * &>(
    &v5,
    &v4);
  v3 = v5;
  if ( v5 )
  {
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this - 6),
                0,
                v5,
                1) >= 0
      && *((_BYTE *)this + 32) )
    {
      *((_BYTE *)this + 32) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::NotificationsDataModel::SystemIconList *)((char *)this - 264),
        (const WCHAR *)&stru_180308638);
    }
    v3 = v5;
  }
  if ( v3 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
