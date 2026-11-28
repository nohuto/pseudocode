/*
 * XREFs of ??_GCActivationBuyKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1800398FC (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBuyKey *__fastcall SystemSettings::DataModel::CActivationBuyKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKey *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
