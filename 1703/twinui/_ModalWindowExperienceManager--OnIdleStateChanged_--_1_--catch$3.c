/*
 * XREFs of _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::catch$3 @ 0x18013B656
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalWindowExperienceManager::OnIdleStateChanged_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 120),
                            0x4B5u,
                            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp");
  return &_LN21;
}
