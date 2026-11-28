/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$7 @ 0x18016B16B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 704LL),
           a2,
           a3,
           a4);
}
