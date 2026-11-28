/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$12 @ 0x1800907FD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 152);
}
