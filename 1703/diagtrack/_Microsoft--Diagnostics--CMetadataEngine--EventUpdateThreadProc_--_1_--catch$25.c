/*
 * XREFs of _Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc_::_1_::catch$25 @ 0x180091B9A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x238,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           a4);
  return &loc_1800570F1;
}
