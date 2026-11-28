/*
 * XREFs of ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18031EE28
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18000A3B0 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A574 (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A838 (-_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1E40 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 * Callees:
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x18031F098 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 */

char __fastcall CPL_DoesPolicyAllow(const unsigned __int16 *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char v6; // si

  v6 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    if ( a1
      && (unsigned int)IsNameListedUnderKey(
                         a1,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && ((unsigned int)IsNameListedUnderKey(
                          a3,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || CPL_IsLegacyCanonicalNameListedUnderKey(
            a3,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl"))
      || a2
      && (unsigned int)IsNameListedUnderKey(
                         a2,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl)
         && (!a1
          || !(unsigned int)IsNameListedUnderKey(
                              a1,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !(unsigned int)IsNameListedUnderKey(
                              a3,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !CPL_IsLegacyCanonicalNameListedUnderKey(
                a3,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a2
          || !(unsigned int)IsNameListedUnderKey(
                              a2,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v6;
}
