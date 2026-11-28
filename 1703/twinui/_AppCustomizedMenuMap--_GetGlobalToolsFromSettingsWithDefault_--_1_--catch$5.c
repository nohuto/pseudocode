/*
 * XREFs of _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::catch$5 @ 0x18013C60E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::catch_5(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 728),
                           0x587u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  return &loc_18015737E;
}
