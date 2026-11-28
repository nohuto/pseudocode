/*
 * XREFs of SHFindFiles @ 0x180246F50
 * Callers:
 *     ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275860 (-_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18033B4A0 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804ADAB0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804ADF70 (-DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020D2B4 (-_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFindComputer @ 0x180246E60 (SHFindComputer.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v4; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)_ItemWantsFindComputer(pidlFolder) )
    {
      return SHFindComputer();
    }
    else if ( SHCoCreateInstance(
                0LL,
                &CLSID_LegacyFindFiles,
                0LL,
                &GUID_2946cccb_31c6_4323_92d4_b418f3e40b77,
                (void **)SecuritySet) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     pidlFolder,
                     pidlSaveFile) >= 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return v4;
}
