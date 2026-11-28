/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseTraceProperties_::_1_::dtor$24 @ 0x180119B4E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties_::_1_::dtor_24(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 96),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
