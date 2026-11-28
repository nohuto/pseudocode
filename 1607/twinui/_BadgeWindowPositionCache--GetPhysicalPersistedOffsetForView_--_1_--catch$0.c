/*
 * XREFs of _BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView_::_1_::catch$0 @ 0x1803597F8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802897E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x73,
                           (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           a4);
  return &loc_180359796;
}
