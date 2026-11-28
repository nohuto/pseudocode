/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::catch$0 @ 0x180088A87
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 664),
                            (void *)0x6D6,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                            a4);
  return &loc_1800889D0;
}
