/*
 * XREFs of ??_EMultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801B23E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801B212C (--1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingAeroSnap *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingAeroSnap::~MultiTaskingAeroSnap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
