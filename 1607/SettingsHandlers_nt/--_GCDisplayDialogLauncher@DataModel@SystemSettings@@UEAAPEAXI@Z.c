/*
 * XREFs of ??_GCDisplayDialogLauncher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB600
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayDialogLauncher@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA8C0 (--1CDisplayDialogLauncher@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayDialogLauncher *__fastcall SystemSettings::DataModel::CDisplayDialogLauncher::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayDialogLauncher *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayDialogLauncher::~CDisplayDialogLauncher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
