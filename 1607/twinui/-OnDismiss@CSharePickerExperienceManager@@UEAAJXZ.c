/*
 * XREFs of ?OnDismiss@CSharePickerExperienceManager@@UEAAJXZ @ 0x180372670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180372570 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnDismiss(
        ExperienceManagerUtils **this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSharePickerExperienceManager::Hide(this - 2, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
