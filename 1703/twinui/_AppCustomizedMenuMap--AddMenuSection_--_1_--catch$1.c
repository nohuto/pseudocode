/*
 * XREFs of _AppCustomizedMenuMap::AddMenuSection_::_1_::catch$1 @ 0x18013C59F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::AddMenuSection_::_1_::catch_1(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 88),
                           0x15Au,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  return &loc_1801571C8;
}
