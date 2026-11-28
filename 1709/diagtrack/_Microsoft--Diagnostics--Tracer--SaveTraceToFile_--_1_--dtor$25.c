/*
 * XREFs of _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$25 @ 0x1801104D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor_25(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(a2 + 128),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
}
