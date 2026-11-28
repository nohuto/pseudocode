/*
 * XREFs of _NetSetup2::Transaction::Transaction_::_1_::dtor$0 @ 0x180179DCF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NetSetup2::Transaction::Transaction_::_1_::dtor_0(
        __int64 a1,
        Microsoft::Diagnostics::AppIdMetadata **a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a2[8], (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
