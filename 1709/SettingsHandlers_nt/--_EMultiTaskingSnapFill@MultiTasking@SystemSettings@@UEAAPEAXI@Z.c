/*
 * XREFs of ??_EMultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801B2470
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801B2300 (--1MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapFill *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapFill::~MultiTaskingSnapFill(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
