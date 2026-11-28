/*
 * XREFs of ??_ECSetupFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4DF0 (--1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSetupFingerprintPassword::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSetupFingerprintPassword::~CSetupFingerprintPassword(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
