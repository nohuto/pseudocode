/*
 * XREFs of _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$1 @ 0x18008F00F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Event::~Event(*(_QWORD *)(a2 + 128) + 24LL);
}
