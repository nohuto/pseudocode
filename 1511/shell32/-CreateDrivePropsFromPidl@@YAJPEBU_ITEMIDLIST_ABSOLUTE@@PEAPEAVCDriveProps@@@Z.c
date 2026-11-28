/*
 * XREFs of ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802C69E8
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802C6198 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1802C692C (-CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     CDrives_AddPages @ 0x1802C9AB0 (CDrives_AddPages.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802C64CC (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802C6538 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@@Z @ 0x1802C65C0 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@.c)
 */

__int64 __fastcall CreateDrivePropsFromPidl(const ITEMIDLIST *a1, struct CDriveProps **a2)
{
  int MountPoint; // esi
  __int64 v4; // rax
  int Instance; // eax
  struct CMountPoint *v7; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  MountPoint = SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( MountPoint >= 0 )
  {
    MountPoint = DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)ppidlLast,
                   0x8000LL,
                   pszPath,
                   0x104u);
    if ( MountPoint < 0 )
      goto LABEL_16;
    v10 = 0x40000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
           ppv,
           1LL,
           &ppidlLast,
           &v10) >= 0
      && (v10 & 0x40000000) != 0 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( pszPath[v4] );
      if ( v4 == 3 )
      {
        MountPoint = CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v7);
        if ( MountPoint >= 0 )
        {
          Instance = CFileSystemDriveProps_CreateInstance(v7, (char *)pszPath, a2);
LABEL_12:
          MountPoint = Instance;
          CMountPoint::Release(v7);
        }
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)MountPoint;
      }
      if ( (int)CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v7) >= 0 )
      {
        Instance = CMountedDriveProps_CreateInstance(v7, (char *)pszPath, a2);
        goto LABEL_12;
      }
      if ( !PathIsUNCW(pszPath) )
      {
        MountPoint = -2147467259;
        goto LABEL_16;
      }
    }
    MountPoint = CShellDriveProps_CreateInstance(
                   (struct IShellFolder2 *)ppv,
                   (const struct _ITEMID_CHILD *)ppidlLast,
                   a2);
    goto LABEL_16;
  }
  return (unsigned int)MountPoint;
}
