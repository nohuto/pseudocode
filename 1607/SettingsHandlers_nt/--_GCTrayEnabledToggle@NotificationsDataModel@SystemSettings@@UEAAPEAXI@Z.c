/*
 * XREFs of ??_GCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EB7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EB2E0 (--1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledToggle::~CTrayEnabledToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
