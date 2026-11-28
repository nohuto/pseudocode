/*
 * XREFs of _UtcJsonEtwReader::OnBeginEvent_::_1_::dtor$20 @ 0x18013B26D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::OnBeginEvent_::_1_::dtor_20(__int64 a1, Microsoft::Diagnostics::AppIdMetadata **a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a2[10], (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
