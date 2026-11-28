/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BFE98
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C16C8 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_180457518 = 0;
  qword_180457520 = 0LL;
  word_180457538 = 0;
  `SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_18045753A = 0;
  InitializeCriticalSectionEx(&stru_180457540, 0, 0);
  dword_180457568 = 0;
  InitializeCriticalSectionEx(&stru_180457570, 0, 0);
  qword_180457598 = 0LL;
  qword_1804575A8 = 0LL;
  qword_180457530 = (__int64)&qword_180457528;
  qword_180457528 = (__int64)&qword_180457528;
  result = &`SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance'::`2'::instance;
  byte_1804575A0 = 0;
  dword_1804575B0 = -2147418113;
  return result;
}
