/*
 * XREFs of ??_GCBluetoothQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A73B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A705C (--1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CBluetoothQuickAction::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CBluetoothQuickAction::~CBluetoothQuickAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
