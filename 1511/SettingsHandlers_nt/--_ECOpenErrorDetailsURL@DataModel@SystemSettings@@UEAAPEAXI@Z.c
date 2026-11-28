/*
 * XREFs of ??_ECOpenErrorDetailsURL@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003AC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenErrorDetailsURL@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A478 (--1COpenErrorDetailsURL@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COpenErrorDetailsURL *__fastcall SystemSettings::DataModel::COpenErrorDetailsURL::`vector deleting destructor'(
        SystemSettings::DataModel::COpenErrorDetailsURL *this,
        char a2)
{
  SystemSettings::DataModel::COpenErrorDetailsURL::~COpenErrorDetailsURL(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
