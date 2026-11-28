/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BA278
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801BB7AC (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_18040FA78 = 0;
  qword_18040FA80 = 0LL;
  word_18040FA98 = 0;
  `SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_18040FA9A = 0;
  InitializeCriticalSectionEx(&stru_18040FAA0, 0, 0);
  dword_18040FAC8 = 0;
  InitializeCriticalSectionEx(&stru_18040FAD0, 0, 0);
  qword_18040FAF8 = 0LL;
  qword_18040FB08 = 0LL;
  qword_18040FA90 = (__int64)&qword_18040FA88;
  qword_18040FA88 = (__int64)&qword_18040FA88;
  result = &`SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance;
  byte_18040FB00 = 0;
  dword_18040FB10 = -2147418113;
  return result;
}
