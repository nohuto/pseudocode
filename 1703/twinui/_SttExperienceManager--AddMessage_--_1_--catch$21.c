/*
 * XREFs of _SttExperienceManager::AddMessage_::_1_::catch$21 @ 0x18044D002
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SttExperienceManager::AddMessage_::_1_::catch_21(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 296),
                           0x27Au,
                           "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                           a4);
  return &_LN134_0;
}
