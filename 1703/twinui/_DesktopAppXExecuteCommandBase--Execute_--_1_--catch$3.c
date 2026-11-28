/*
 * XREFs of _DesktopAppXExecuteCommandBase::Execute_::_1_::catch$3 @ 0x1801BB929
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXExecuteCommandBase::Execute_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 72),
                           0x3Eu,
                           "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                           a4);
  return &_LN11_4;
}
