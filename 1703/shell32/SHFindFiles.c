/*
 * XREFs of SHFindFiles @ 0x1801EBCF0
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18018A830 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180225C40 (-_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042E750 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042EBE0 (-DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018CA58 (-_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFindComputer @ 0x1801EBC30 (SHFindComputer.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)_ItemWantsFindComputer(pidlFolder) )
    {
      return SHFindComputer();
    }
    else if ( SHCoCreateInstance(0LL, &CLSID_LegacyFindFiles, 0LL, &GUID_2946cccb_31c6_4323_92d4_b418f3e40b77, &ppv) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     pidlFolder,
                     pidlSaveFile) >= 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v4;
}
