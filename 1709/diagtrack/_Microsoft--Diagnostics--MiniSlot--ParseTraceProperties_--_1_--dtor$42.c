/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseTraceProperties_::_1_::dtor$42 @ 0x180119B66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties_::_1_::dtor_42(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 64),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
