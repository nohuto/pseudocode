/*
 * XREFs of ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EB870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EB43C (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
