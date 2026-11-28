/*
 * XREFs of ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803D7C90
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803D7A40 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803D7DF4 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18055E81C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

__int64 __fastcall CEnlightenmentPromptHelpers::HasEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING a2,
        bool *a3)
{
  int IsShellExperience; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  void **v9; // rax
  int v10; // eax
  int v11; // eax
  HLOCAL v12; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v6 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v6;
  }
  if ( !IsEnlightenmenOverrideOn() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SHRegGetStringExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           2u,
           String1,
           0x104u) >= 0 )
    {
      hMem = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
      v10 = ComputeUserHash(StringRawBuffer, (char **)v9);
      v6 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x91,
          (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
          (const char *)(unsigned int)v10);
        if ( hMem )
          LocalFree(hMem);
        return v6;
      }
      v11 = CompareStringOrdinal(String1, -1, (LPCWCH)hMem, -1, 0);
      v12 = hMem;
      *a3 = v11 == 2;
      if ( v12 )
        LocalFree(v12);
    }
  }
  return 0LL;
}
