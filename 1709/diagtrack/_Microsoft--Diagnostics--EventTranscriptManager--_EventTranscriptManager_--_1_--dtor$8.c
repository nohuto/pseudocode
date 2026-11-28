/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$8 @ 0x18016B17E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 976LL));
}
