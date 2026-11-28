/*
 * XREFs of ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180250004
 * Callers:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x18024F9F0 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802505B8 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::EnsureImmersiveShell(CPenWorkspaceExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IServiceProvider> *ppv; // rbx
  int Instance; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ppv = &this->_immersiveShell;
  if ( this->_immersiveShell.ptr_ )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_immersiveShell);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&ppv->ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7C3u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    Instance);
  return v3;
}
