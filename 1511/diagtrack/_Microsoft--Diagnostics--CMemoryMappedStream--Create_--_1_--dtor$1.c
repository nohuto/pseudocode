/*
 * XREFs of _Microsoft::Diagnostics::CMemoryMappedStream::Create_::_1_::dtor$1 @ 0x18008F1D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::~HandleT<MappedViewTraits>(a2 + 80);
}
