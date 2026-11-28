/*
 * XREFs of _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::catch$10 @ 0x18013C506
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::catch_10(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 432) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 424),
                            0x2FFu,
                            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  return &loc_180156ED7;
}
