/*
 * XREFs of ??_ECCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF128 (--1CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::~CCHTBopomofoIME_DeleteHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
