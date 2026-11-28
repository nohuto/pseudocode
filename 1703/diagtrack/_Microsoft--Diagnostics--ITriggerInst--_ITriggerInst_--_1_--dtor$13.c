/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$13 @ 0x180090809
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 160);
}
