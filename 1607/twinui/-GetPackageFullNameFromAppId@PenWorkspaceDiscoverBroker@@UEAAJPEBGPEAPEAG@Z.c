/*
 * XREFs of ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z @ 0x180454030
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180590754 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::GetPackageFullNameFromAppId(
        PenWorkspaceDiscoverBroker *this,
        CallerIdentity *a2,
        unsigned __int16 **a3)
{
  LONG IsShellExperience; // eax
  unsigned __int16 **v6; // r8
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v7 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    v8 = 118LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v7;
  }
  IsShellExperience = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)a3, v6);
  v7 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    v8 = 119LL;
    goto LABEL_3;
  }
  return 0LL;
}
