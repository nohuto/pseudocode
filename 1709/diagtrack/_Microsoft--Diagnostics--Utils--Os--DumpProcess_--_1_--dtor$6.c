/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$6 @ 0x1800965CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 88));
}
