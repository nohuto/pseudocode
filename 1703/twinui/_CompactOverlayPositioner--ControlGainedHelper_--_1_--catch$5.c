/*
 * XREFs of _CompactOverlayPositioner::ControlGainedHelper_::_1_::catch$5 @ 0x180203570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CompactOverlayPositioner::ControlGainedHelper_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 116) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 216),
                            0x321u,
                            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                            a4);
  return &_LN56;
}
