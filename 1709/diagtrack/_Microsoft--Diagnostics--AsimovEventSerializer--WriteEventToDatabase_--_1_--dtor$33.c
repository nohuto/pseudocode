/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$33 @ 0x18003DA95
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor_33(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 96),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
