/*
 * XREFs of _Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint_::_1_::dtor$52 @ 0x18007BBCF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint_::_1_::dtor_52(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 96),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
