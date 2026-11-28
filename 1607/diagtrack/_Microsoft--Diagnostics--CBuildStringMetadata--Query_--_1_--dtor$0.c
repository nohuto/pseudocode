/*
 * XREFs of _Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor$0 @ 0x180054F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 64);
}
