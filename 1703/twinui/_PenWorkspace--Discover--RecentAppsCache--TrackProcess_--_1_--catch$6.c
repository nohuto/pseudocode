/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::TrackProcess_::_1_::catch$6 @ 0x18013E888
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall PenWorkspace::Discover::RecentAppsCache::TrackProcess_::_1_::catch_6(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 456),
    0x1D3u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp");
  return &_LN20_1;
}
