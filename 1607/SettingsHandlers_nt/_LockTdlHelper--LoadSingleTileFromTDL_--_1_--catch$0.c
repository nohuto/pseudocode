/*
 * XREFs of _LockTdlHelper::LoadSingleTileFromTDL_::_1_::catch$0 @ 0x1802D6976
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007F094 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LockTdlHelper::LoadSingleTileFromTDL_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x17E,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           a4);
  return &loc_1802D68E9;
}
