/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::Trim_::_1_::dtor$13 @ 0x180059F47
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::String::Trim_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 40),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
