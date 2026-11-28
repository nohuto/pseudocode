/*
 * XREFs of _LockTdlHelper::LoadSingleAppFromTDL_::_1_::catch$0 @ 0x1802D646D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007F094 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LockTdlHelper::LoadSingleAppFromTDL_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 616),
                           (void *)0x11A,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           a4);
  return &loc_1802D63C0;
}
