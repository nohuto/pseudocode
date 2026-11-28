/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::catch$0 @ 0x1802C1540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802897E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 600),
                           (void *)0x81,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
                           a4);
  return &loc_1802C1486;
}
