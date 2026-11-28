/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$7 @ 0x180122D19
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 88));
}
