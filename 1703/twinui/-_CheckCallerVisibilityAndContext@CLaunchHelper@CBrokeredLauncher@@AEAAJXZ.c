/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801CF02C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801D0BEC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804C6F20 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  UINT v1; // r8d
  unsigned int v2; // edi
  const wchar_t *pszAppId; // rbx
  HWND ForegroundWindow; // rax

  if ( (unsigned int)(this->_callerUIContext - 1) > 1 )
  {
    v1 = 11513;
LABEL_6:
    v2 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, v1);
    return v2;
  }
  v2 = 0;
  if ( !this->_fSuppressForegroundPolicyCheck )
  {
    pszAppId = this->_pszAppId;
    ForegroundWindow = GetForegroundWindow();
    if ( !CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
            RequiresShowingInSwitchers,
            pszAppId,
            ForegroundWindow) )
    {
      v1 = 11514;
      goto LABEL_6;
    }
  }
  return v2;
}
