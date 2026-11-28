/*
 * XREFs of ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18027F288
 * Callers:
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x180218FE4 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsApplicable@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BDB0 (-get_IsApplicable@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHWindowsPolicy @ 0x18001AB72 (SHWindowsPolicy.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180197B58 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1801F82D8 (-IsOS_OS_TERMINALCLIENT@@YAHXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18027F0F8 (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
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
