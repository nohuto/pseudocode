/*
 * XREFs of _LockTdlHelper::LoadSingleTileFromTDL_::_1_::catch$7 @ 0x18028237A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006B1F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LockTdlHelper::LoadSingleTileFromTDL_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 280),
                           (void *)0x18E,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           a4);
  return &loc_1802822F2;
}
