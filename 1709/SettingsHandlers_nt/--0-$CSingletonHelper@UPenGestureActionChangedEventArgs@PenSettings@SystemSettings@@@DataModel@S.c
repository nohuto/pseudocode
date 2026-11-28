/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019595C
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019637C (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_1803C3EB8 = 0;
  qword_1803C3EC0 = 0LL;
  word_1803C3ED8 = 0;
  qword_1803C3EB0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_1803C3EDA = 0;
  InitializeCriticalSectionEx(&stru_1803C3EE0, 0, 0);
  dword_1803C3F08 = 0;
  InitializeCriticalSectionEx(&stru_1803C3F10, 0, 0);
  qword_1803C3F38 = 0LL;
  qword_1803C3F48 = 0LL;
  qword_1803C3ED0 = (__int64)&qword_1803C3EC8;
  qword_1803C3EC8 = (__int64)&qword_1803C3EC8;
  result = &qword_1803C3EB0;
  byte_1803C3F40 = 0;
  dword_1803C3F50 = -2147418113;
  return result;
}
