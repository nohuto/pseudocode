/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess_::_1_::dtor$10 @ 0x18017F3B3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 144));
}
