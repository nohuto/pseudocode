/*
 * XREFs of ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180292098
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180290B28 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x180292034 (-_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x180291BD0 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathW(CBrowseForFolder *this, PCWSTR pszPath)
{
  int v3; // esi
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CBrowseForFolder::_OnPidlNavigation(this, (IUnknown *)ppv, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
