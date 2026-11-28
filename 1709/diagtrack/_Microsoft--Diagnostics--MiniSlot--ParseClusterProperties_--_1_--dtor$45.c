/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$45 @ 0x1801194AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor_45(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 176),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
