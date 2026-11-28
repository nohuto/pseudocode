/*
 * XREFs of _ForEachRegisteredApp_::_1_::catch$1 @ 0x180280A2D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006B1F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ForEachRegisteredApp_::_1_::catch_1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 184) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x4A0,
                            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                            a4);
  return &loc_1802809FF;
}
