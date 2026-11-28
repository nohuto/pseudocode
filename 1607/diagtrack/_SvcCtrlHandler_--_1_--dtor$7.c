/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$7 @ 0x180081327
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SvcCtrlHandler_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 96);
}
