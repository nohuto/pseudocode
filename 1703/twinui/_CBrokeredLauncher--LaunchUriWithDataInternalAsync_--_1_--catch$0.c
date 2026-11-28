/*
 * XREFs of _CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::catch$0 @ 0x1801CB252
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 56),
                            0x149u,
                            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                            a4);
  return &_LN8_9;
}
