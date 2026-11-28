/*
 * XREFs of ?get_Description@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18016C340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::get_Description(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (const WCHAR *)L"SystemSettings_Language_IME_PrivacyHyperlinkDescription",
           a2,
           a3);
}
