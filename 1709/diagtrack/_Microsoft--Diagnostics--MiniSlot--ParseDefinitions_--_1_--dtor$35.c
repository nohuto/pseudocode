/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$35 @ 0x1801197CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor_35(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 88),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
