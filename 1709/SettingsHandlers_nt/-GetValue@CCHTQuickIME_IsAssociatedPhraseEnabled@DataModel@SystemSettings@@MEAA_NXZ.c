/*
 * XREFs of ?GetValue@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800124B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::GetValue(
        SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 14LL);
}
