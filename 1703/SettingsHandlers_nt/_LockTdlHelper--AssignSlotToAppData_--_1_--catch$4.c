/*
 * XREFs of _LockTdlHelper::AssignSlotToAppData_::_1_::catch$4 @ 0x180280509
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006B1F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LockTdlHelper::AssignSlotToAppData_::_1_::catch_4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x26A,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           a4);
  return &loc_18028049B;
}
