/*
 * XREFs of ??_GCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF1C4 (--1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_InputMode *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_InputMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_InputMode::~CCHTBopomofoIME_InputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
