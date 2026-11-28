/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::catch$14 @ 0x1801B90D4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 648),
                            0x88u,
                            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
                            a4);
  return &_LN40;
}
