/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath_::_1_::dtor$21 @ 0x18005F5C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath_::_1_::dtor_21(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 64),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
