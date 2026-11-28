/*
 * XREFs of ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ @ 0x180364E80
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x1803664C0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CJumpViewExperienceManager::EnsureActivationArgs(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // eax
  unsigned __int32 v4; // ebx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HSTRING string; // [rsp+30h] [rbp-848h] BYREF
  wchar_t Buffer[1040]; // [rsp+40h] [rbp-838h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[43], 0LL);
  v3 = StringCchPrintfW(Buffer, 1040LL, L"%ls %ls", L"Windows.Internal.ShellExperience.JumpView", StringRawBuffer);
  v4 = v3;
  if ( v3 >= 0 )
  {
    string = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( Buffer[v5] );
    if ( v5 <= 0xFFFFFFFF )
    {
      v4 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)Buffer, v5);
      if ( (v4 & 0x80000000) == 0 )
      {
        v8 = CSingleViewShellExperience::SetArgs(this + 16, string);
        v4 = v8;
        if ( v8 >= 0 )
        {
LABEL_12:
          WindowsDeleteString(string);
          return v4;
        }
        v6 = (unsigned int)v8;
        v7 = 773LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)v6);
        goto LABEL_12;
      }
    }
    else
    {
      v4 = -2147024362;
    }
    v6 = v4;
    v7 = 772LL;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x301,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
