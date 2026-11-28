/*
 * XREFs of ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x18024F9F0
 * Callers:
 *     ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180252F40 (-PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180250004 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(HWND__ *hwnd)
{
  HRESULT v1; // eax
  HRESULT v2; // eax
  unsigned int v3; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+8h]
  int pValue; // [rsp+58h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncherCortana> launcher; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncherCortana> immersiveCortanaLauncher; // [rsp+68h] [rbp+28h] BYREF

  pValue = 0;
  v1 = `anonymous namespace'::g_pwsExperienceManager->m_notesManager.ptr_->IsNotesWindow(
         `anonymous namespace'::g_pwsExperienceManager->m_notesManager.ptr_,
         hwnd,
         &pValue);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x220u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v1);
  if ( pValue )
  {
    v2 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(`anonymous namespace'::g_pwsExperienceManager);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x223u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v2);
      return v3;
    }
    launcher.ptr_ = 0LL;
    ptr = `anonymous namespace'::g_pwsExperienceManager->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
    v6 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ImmersiveLauncher,
           &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
           (void **)&launcher.ptr_);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x225u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
      return v3;
    }
    immersiveCortanaLauncher.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveCortanaLauncher);
    if ( launcher.ptr_->QueryInterface(
           launcher.ptr_,
           &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
           (void **)&immersiveCortanaLauncher) >= 0 )
    {
      v7 = launcher.ptr_->Hide(launcher.ptr_);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x229u,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveCortanaLauncher);
        goto LABEL_12;
      }
    }
    `anonymous namespace'::g_pwsExperienceManager->_cortanaShown = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveCortanaLauncher);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
  }
  return 0LL;
}
