/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUEUDPSettingNotificationItem@@@Z @ 0x180107480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this,
        struct EUDPSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::_AddEUDPProfileToUIList(this, a2);
}
