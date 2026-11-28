/*
 * XREFs of ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF980
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EF72C (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::SystemIconList::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
