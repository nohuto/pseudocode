/*
 * XREFs of _Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_1_::dtor$44 @ 0x1800F9FEC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_1_::dtor_44(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 40),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
