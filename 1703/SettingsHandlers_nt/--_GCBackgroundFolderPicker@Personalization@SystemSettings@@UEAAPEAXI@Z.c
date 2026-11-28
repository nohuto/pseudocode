/*
 * XREFs of ??_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801763E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801761E4 (--1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundFolderPicker *__fastcall SystemSettings::Personalization::CBackgroundFolderPicker::`scalar deleting destructor'(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundFolderPicker::~CBackgroundFolderPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
