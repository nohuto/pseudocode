/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix_::_1_::dtor$9 @ 0x18008E7CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 40),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
