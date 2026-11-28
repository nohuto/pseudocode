/*
 * XREFs of ??_GCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801513F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014B90C (--1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::~CCHTBopomofoIME_IsInputHistoryEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
