/*
 * XREFs of ?IsInstanceApplicable@CBluetoothQuickAction@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x1801A8470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::IsInstanceApplicable(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        struct IUIRadioInstance *a2)
{
  return SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable((__int64)this, (__int64)a2, 1);
}
