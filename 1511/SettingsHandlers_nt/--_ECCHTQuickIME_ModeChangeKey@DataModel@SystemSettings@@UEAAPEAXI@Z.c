/*
 * XREFs of ??_ECCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013AD60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180137CEC (--1CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *__fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::~CCHTQuickIME_ModeChangeKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
