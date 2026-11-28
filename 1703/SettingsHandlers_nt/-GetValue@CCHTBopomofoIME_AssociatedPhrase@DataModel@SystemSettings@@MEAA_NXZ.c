/*
 * XREFs of ?GetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 36LL);
}
