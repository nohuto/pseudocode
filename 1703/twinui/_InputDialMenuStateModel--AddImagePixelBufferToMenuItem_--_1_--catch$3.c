/*
 * XREFs of _InputDialMenuStateModel::AddImagePixelBufferToMenuItem_::_1_::catch$3 @ 0x18013CA62
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 104),
                            0x4C4u,
                            "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp");
  return &loc_180157ABA;
}
