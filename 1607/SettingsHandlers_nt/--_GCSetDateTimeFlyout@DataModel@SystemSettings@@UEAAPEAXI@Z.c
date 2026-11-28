/*
 * XREFs of ??_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FD280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FD010 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSetDateTimeFlyout *__fastcall SystemSettings::DataModel::CSetDateTimeFlyout::`scalar deleting destructor'(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        char a2)
{
  SystemSettings::DataModel::CSetDateTimeFlyout::~CSetDateTimeFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
