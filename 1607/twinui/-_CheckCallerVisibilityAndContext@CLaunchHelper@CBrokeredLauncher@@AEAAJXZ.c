/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D5D1C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D60C4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1802D776C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  UINT v1; // r8d
  unsigned int v2; // edi
  __int64 v3; // rbx
  HWND ForegroundWindow; // rax

  if ( (unsigned int)(*((_DWORD *)this + 10) - 1) > 1 )
  {
    v1 = 11513;
LABEL_6:
    v2 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, v1);
    return v2;
  }
  v2 = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v3 = *(_QWORD *)this;
    ForegroundWindow = GetForegroundWindow();
    if ( !(unsigned __int8)CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(3LL, v3, ForegroundWindow) )
    {
      v1 = 11514;
      goto LABEL_6;
    }
  }
  return v2;
}
