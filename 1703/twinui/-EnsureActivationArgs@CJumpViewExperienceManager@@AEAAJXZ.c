/*
 * XREFs of ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ @ 0x1802668BC
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180267EA0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18027E4A8 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::EnsureActivationArgs(CJumpViewExperienceManager *this)
{
  PCWSTR StringRawBuffer; // rax
  HRESULT v3; // eax
  int v4; // ebx
  unsigned __int64 v5; // rax
  HRESULT v6; // eax
  Microsoft::WRL::Wrappers::HString wrapper; // [rsp+30h] [rbp-848h] BYREF
  wchar_t args[1040]; // [rsp+40h] [rbp-838h] BYREF
  void *retaddr; // [rsp+878h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_params.hstr_, 0LL);
  v3 = StringCchPrintfW(args, 0x410uLL, L"%ls %ls", L"Windows.Internal.ShellExperience.JumpView", StringRawBuffer);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wrapper.hstr_ = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( args[v5] );
    if ( v5 <= 0xFFFFFFFF )
    {
      v4 = Microsoft::WRL::Wrappers::HString::Set(&wrapper, args, v5);
      if ( v4 >= 0 )
      {
        v6 = CSingleViewShellExperience::SetArgs(&this->m_viewExperience, wrapper.hstr_);
        v4 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x307u,
            "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
            v6);
        goto LABEL_11;
      }
    }
    else
    {
      v4 = -2147024362;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x306u,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v4);
LABEL_11:
    WindowsDeleteString(wrapper.hstr_);
    return (unsigned int)v4;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x303u,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    v3);
  return (unsigned int)v4;
}
