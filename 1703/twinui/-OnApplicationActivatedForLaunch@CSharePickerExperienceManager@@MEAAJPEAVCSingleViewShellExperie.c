/*
 * XREFs of ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x18026CEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18007FD84 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationActivatedForLaunch(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *__formal,
        HRESULT hr)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(
         (IImmersiveWindowMessageService *)this,
         (WPARAM)&this[-1].m_sharingOperation,
         0x401u,
         hr);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x198u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v3);
  return v4;
}
