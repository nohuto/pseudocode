/*
 * XREFs of _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x18013CA98
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::UpdateActiveApp_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0xD5u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp");
  return &loc_180157C22;
}
