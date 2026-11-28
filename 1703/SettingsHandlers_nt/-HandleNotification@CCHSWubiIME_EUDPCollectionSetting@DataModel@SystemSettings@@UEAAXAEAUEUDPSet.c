/*
 * XREFs of ?HandleNotification@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUEUDPSettingNotificationItem@@@Z @ 0x18014AC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting *this,
        struct EUDPSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::_AddEUDPProfileToUIList(this, a2);
}
