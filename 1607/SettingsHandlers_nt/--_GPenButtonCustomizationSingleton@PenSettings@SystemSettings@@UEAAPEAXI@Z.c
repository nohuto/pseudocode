/*
 * XREFs of ??_GPenButtonCustomizationSingleton@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C0D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180018208 (--1-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::PenSettings::PenButtonCustomizationSingleton *__fastcall SystemSettings::PenSettings::PenButtonCustomizationSingleton::`scalar deleting destructor'(
        SystemSettings::PenSettings::PenButtonCustomizationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::~CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
