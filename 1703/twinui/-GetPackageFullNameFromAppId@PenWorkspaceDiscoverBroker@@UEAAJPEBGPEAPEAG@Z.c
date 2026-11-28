/*
 * XREFs of ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z @ 0x18036D480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804C7E14 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::GetPackageFullNameFromAppId(
        PenWorkspaceDiscoverBroker *this,
        const wchar_t *pszAppId,
        wchar_t **ppszPackageFullName)
{
  HRESULT IsShellExperience; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppszPackageFullName = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience();
  if ( IsShellExperience < 0 )
  {
    v6 = 118;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      IsShellExperience);
    return (unsigned int)IsShellExperience;
  }
  IsShellExperience = CallerIdentity::GetPackageFullNameFromAppId(pszAppId, ppszPackageFullName);
  if ( IsShellExperience < 0 )
  {
    v6 = 119;
    goto LABEL_3;
  }
  return 0LL;
}
