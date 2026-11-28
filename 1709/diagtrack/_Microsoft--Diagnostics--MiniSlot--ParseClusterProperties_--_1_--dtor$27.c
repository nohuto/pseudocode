/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$27 @ 0x180119496
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor_27(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 208),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
