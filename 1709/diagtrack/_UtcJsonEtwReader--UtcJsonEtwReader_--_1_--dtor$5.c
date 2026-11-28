/*
 * XREFs of _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$5 @ 0x18012007A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor_5(
        __int64 a1,
        Microsoft::Diagnostics::AppIdMetadata **a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a2[9], (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
