/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged_::_1_::catch$1 @ 0x18013EA34
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0xA4u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp");
  return &_LN8;
}
