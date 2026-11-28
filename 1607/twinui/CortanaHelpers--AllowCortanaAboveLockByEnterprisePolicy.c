/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy @ 0x18003B1A4
 * Callers:
 *     CortanaHelpers::AllowCortanaAboveLock @ 0x18003B138 (CortanaHelpers--AllowCortanaAboveLock.c)
 *     ?LockScreenActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A4B00 (-LockScreenActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy()
{
  int v0; // eax
  bool v1; // cl
  int PolicyInt; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v0 = SHWindowsPolicy(&POLID_AllowCortanaAboveLock);
  v1 = v0 != 0;
  if ( v0 == -1 )
  {
    PolicyInt = PolicyManager_GetPolicyInt(L"AboveLock", L"AllowCortanaAboveLock", &v6);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19,
        (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
        (const char *)(unsigned int)PolicyInt,
        v4);
      return 0;
    }
    else
    {
      return v6 != 0;
    }
  }
  return v1;
}
