/*
 * XREFs of ?OnViewShown@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027F1E0 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewShown(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (SingleViewLightDismissHelper *)&this->m_viewExperience._launchPriorityBoostCount,
         LDF_DISMISS_ON_APP_SWITCH|LDF_DISMISS_ON_FOCUS_LOST,
         (ILightDismissNotification *)((unsigned __int64)&this[-1].m_correlationVector & -(__int64)(this != (CSharePickerExperienceManager *)56)),
         sender->_viewWrapper.ptr_);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x176u,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v2);
  return v3;
}
