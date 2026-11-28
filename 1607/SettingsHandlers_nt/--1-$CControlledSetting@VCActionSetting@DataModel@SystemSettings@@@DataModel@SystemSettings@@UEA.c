/*
 * XREFs of ??1?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FFC78
 * Callers:
 *     ??_ECRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202210 (--_ECRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::~CControlledSetting<SystemSettings::DataModel::CActionSetting>(
        HSTRING *this)
{
  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
}
