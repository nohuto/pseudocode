/*
 * XREFs of _Microsoft::Diagnostics::CGetFileAction::Parse_::_1_::dtor$11 @ 0x180119ACC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CGetFileAction::Parse_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 64));
}
