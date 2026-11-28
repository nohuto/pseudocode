/*
 * XREFs of _SttExperienceManager::OnViewEvent_::_1_::catch$5 @ 0x18044DE8A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SttExperienceManager::OnViewEvent_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 136),
                           0x13Eu,
                           "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                           a4);
  return &_LN137;
}
