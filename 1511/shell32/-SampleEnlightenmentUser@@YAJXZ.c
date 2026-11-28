/*
 * XREFs of ?SampleEnlightenmentUser@@YAJXZ @ 0x1800D8378
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803DF9F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803D79EC (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 SampleEnlightenmentUser(void)
{
  unsigned int TickCount64; // eax
  float v2; // xmm1_4
  unsigned __int16 **v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-248h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  int v9[132]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( SHRegGetStringExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample",
         2u,
         v9,
         0x104u) >= 0 )
    return 0LL;
  TickCount64 = GetTickCount64();
  srand(TickCount64);
  v2 = (float)rand() / 32767.0;
  hMem[0] = 0LL;
  v3 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(hMem);
  v4 = ComputeEnlightenmentSampleGroupHash(v2 <= 0.0099999998, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = SHRegSetStringW(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"EnlightenmentSample",
           hMem[0]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( hMem[0] )
        LocalFree(hMem[0]);
      return 0LL;
    }
    v6 = 75LL;
  }
  else
  {
    v6 = 73LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\shell32\\enlightenmentprompthelpers.cpp",
    (const char *)(unsigned int)v4,
    v7);
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return v5;
}
