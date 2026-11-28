/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::catch$176 @ 0x1800D5F29
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::catch_176(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 792),
                           (void *)0x79A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                           a4);
  return &loc_1800D5EBA;
}
