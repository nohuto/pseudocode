/*
 * XREFs of _Microsoft::Diagnostics::ETWTriggerInst::GetShortName_::_1_::dtor$14 @ 0x180137DBE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 48),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
