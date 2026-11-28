/*
 * XREFs of ??_ECCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF0D4 (--1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::~CCHTBopomofoIME_AssociatedPhrase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
