/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString_::_1_::dtor$12 @ 0x180189A1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 96),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
