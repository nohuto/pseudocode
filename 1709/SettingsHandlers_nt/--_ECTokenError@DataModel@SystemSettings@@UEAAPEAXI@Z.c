/*
 * XREFs of ??_ECTokenError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180085400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ @ 0x180084EC8 (--1CTokenError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTokenError *__fastcall SystemSettings::DataModel::CTokenError::`vector deleting destructor'(
        SystemSettings::DataModel::CTokenError *this,
        char a2)
{
  SystemSettings::DataModel::CTokenError::~CTokenError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
