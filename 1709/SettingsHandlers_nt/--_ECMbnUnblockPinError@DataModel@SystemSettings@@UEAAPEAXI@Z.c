/*
 * XREFs of ??_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CAAC
 * Callers:
 *     ??_ECMbnUnblockPinError@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18003D570 (--_ECMbnUnblockPinError@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMbnUnblockPinError@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C554 (--1CMbnUnblockPinError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMbnUnblockPinError *__fastcall SystemSettings::DataModel::CMbnUnblockPinError::`vector deleting destructor'(
        SystemSettings::DataModel::CMbnUnblockPinError *this,
        char a2)
{
  SystemSettings::DataModel::CMbnUnblockPinError::~CMbnUnblockPinError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
