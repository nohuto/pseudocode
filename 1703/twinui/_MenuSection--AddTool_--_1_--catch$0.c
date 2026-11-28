/*
 * XREFs of _MenuSection::AddTool_::_1_::catch$0 @ 0x18013CC85
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall MenuSection::AddTool_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 88),
                            0x64u,
                            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  return &_LN9;
}
