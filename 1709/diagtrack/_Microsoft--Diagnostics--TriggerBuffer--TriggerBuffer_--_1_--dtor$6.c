/*
 * XREFs of _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$6 @ 0x180131005
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor_6(
        __int64 a1,
        Microsoft::Diagnostics::AppIdMetadata **a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a2[19], (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
