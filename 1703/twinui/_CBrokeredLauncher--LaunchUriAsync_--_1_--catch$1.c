/*
 * XREFs of _CBrokeredLauncher::LaunchUriAsync_::_1_::catch$1 @ 0x1801CB039
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchUriAsync_::_1_::catch_1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x12Au,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &_LN8_7;
}
