/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::catch$1 @ 0x18036FF7B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0xE4u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    a4);
  return &_LN11_9;
}
