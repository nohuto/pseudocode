/*
 * XREFs of _Microsoft::Diagnostics::CGetFileActionDef::Parse_::_1_::dtor$11 @ 0x1801770C2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CGetFileActionDef::Parse_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 64));
}
