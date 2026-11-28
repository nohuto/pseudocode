/*
 * XREFs of ?Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180110210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::Invoke(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, (HWND)&stru_1803144C0, a3);
}
