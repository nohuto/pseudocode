/*
 * XREFs of ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803D8100
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803D7A40 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18055E81C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CEnlightenmentPromptHelpers::SetEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING a2)
{
  int IsShellExperience; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // rdi
  void **v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v4 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v4;
  }
  hMem = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  v7 = ComputeUserHash(StringRawBuffer, (char **)v6);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 160LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  v7 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         StringRawBuffer,
         hMem);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 163LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( hMem )
    LocalFree(hMem);
  return v4;
}
