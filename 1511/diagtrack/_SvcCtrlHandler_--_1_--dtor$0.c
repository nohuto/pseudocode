/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$0 @ 0x18008CF1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SvcCtrlHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return utl::unique_lock<utl::timed_mutex>::~unique_lock<utl::timed_mutex>(a2 + 64);
}
