/*
 * XREFs of ??1?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4180
 * Callers:
 *     ??_ECRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6700 (--_ECRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::~CControlledSetting<SystemSettings::DataModel::CActionSetting>(
        HSTRING *this)
{
  WindowsDeleteString(this[25]);
  this[25] = 0LL;
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
}
