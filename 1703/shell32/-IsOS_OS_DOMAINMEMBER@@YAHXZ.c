/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800FCC98
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180047650 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FCC80 (-TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027F030 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18040C440 (-_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18048AC20 (-GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 IsOS_OS_DOMAINMEMBER(void)
{
  int v0; // ecx
  _NETSETUP_JOIN_STATUS v1; // eax
  _BOOL8 result; // rax
  LPWSTR NameBuffer; // [rsp+20h] [rbp-28h] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+28h] [rbp-20h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  if ( `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
    return v0 == 1;
  if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
  {
    v1 = NetSetupUnknownStatus;
  }
  else
  {
    if ( NameBuffer )
      NetApiBufferFree(NameBuffer);
    v1 = BufferType;
  }
  if ( v1 != NetSetupDomainName )
  {
    v0 = 2;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = 2;
    return v0 == 1;
  }
  result = 1LL;
  `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = 1;
  return result;
}
