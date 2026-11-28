/*
 * XREFs of ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FC130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Z @ 0x1803FBE24 (--$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18052DAF4 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

__int64 __fastcall CApplicationUsageProvider::GetApplicationUsage(
        CApplicationUsageProvider *this,
        HSTRING a2,
        struct Windows::Internal::ApplicationDefaults::IApplicationUsage **a3)
{
  int IsShellExperience; // eax
  unsigned int v5; // ebx
  int v6; // eax
  struct Windows::Internal::ApplicationDefaults::IApplicationUsage *v7; // rcx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  struct Windows::Internal::ApplicationDefaults::IApplicationUsage *v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  *(_QWORD *)v9 = a2;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v5 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
           &v10,
           (HSTRING *)v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::ApplicationDefaults::IApplicationUsage *))(*(_QWORD *)v10 + 8LL))(v10);
        v7 = v10;
      }
      *a3 = v7;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\shell32\\applicationusage.cpp",
      (const char *)(unsigned int)IsShellExperience);
  }
  return v5;
}
