/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$0 @ 0x18016B0F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(*(HMODULE **)(a2 + 64));
}
