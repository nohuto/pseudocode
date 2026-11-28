/*
 * XREFs of ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803FCD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A6B94 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803FC94C (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803FCD04 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18052DAF4 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

__int64 __fastcall CEnlightenmentPromptHelpers::IsUserInSampleGroup(CEnlightenmentPromptHelpers *this, bool *a2)
{
  int IsShellExperience; // eax
  unsigned int v4; // ebx
  unsigned __int16 **v6; // rax
  int v7; // eax
  int v8; // eax
  HLOCAL v9; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 1;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v4 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v4;
  }
  if ( !IsEnlightenmenOverrideOn()
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample1",
         2u,
         String1,
         0x104u) >= 0 )
  {
    hMem[0] = 0LL;
    v6 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)hMem);
    v7 = ComputeEnlightenmentSampleGroupHash(0, v6);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
        (const char *)(unsigned int)v7);
      if ( hMem[0] )
        LocalFree(hMem[0]);
      return v4;
    }
    v8 = CompareStringOrdinal(String1, -1, (LPCWCH)hMem[0], -1, 0);
    v9 = hMem[0];
    *a2 = v8 != 2;
    if ( v9 )
      LocalFree(v9);
  }
  return 0LL;
}
