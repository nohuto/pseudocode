/*
 * XREFs of ?GetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800157E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 28) + 36LL);
}
