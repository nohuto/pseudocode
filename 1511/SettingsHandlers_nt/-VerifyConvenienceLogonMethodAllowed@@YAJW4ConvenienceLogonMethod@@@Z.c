/*
 * XREFs of ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18020B44C
 * Callers:
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EBB20 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsApplicable@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EE960 (-get_IsApplicable@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHWindowsPolicy @ 0x18000F4EC (SHWindowsPolicy.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1801686E4 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1801CAEC0 (-IsOS_OS_TERMINALCLIENT@@YAHXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18020B318 (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 VerifyConvenienceLogonMethodAllowed()
{
  unsigned int v0; // ebx
  const CHAR *v1; // rdx
  struct _SID *v2; // rcx
  struct tagPROPVARIANT v4; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  if ( (unsigned int)IsOS_OS_ANYSERVER() || IsOS_OS_TERMINALCLIENT() )
  {
    return (unsigned int)-2147024846;
  }
  else if ( SHWindowsPolicy(&POLID_BlockDomainPicturePassword, v1) )
  {
    return (unsigned int)-2147023636;
  }
  else if ( (int)GetSingleEASPolicyValue(v2, &v4) >= 0 && v4.vt == 11 && v4.iVal )
  {
    return (unsigned int)-2147023636;
  }
  return v0;
}
