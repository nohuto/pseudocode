/*
 * XREFs of ??_ECCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ @ 0x1801311DC (--1CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ.c)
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
