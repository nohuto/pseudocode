/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$0 @ 0x1800950E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SvcCtrlHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 64);
}
