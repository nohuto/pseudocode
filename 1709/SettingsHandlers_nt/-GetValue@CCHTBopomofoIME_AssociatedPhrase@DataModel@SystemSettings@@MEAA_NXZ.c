/*
 * XREFs of ?GetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 32) + 36LL);
}
