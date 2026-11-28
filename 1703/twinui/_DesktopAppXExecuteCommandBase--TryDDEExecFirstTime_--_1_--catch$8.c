/*
 * XREFs of _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$8 @ 0x1801BCE88
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 888),
    0x9Du,
    "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
    a4);
  return &_LN21_2;
}
