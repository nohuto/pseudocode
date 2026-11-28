/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E8624
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1802EA0AC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EA810 (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsLocalDrive@CChangeNotify@@AEAAHI@Z @ 0x1802EAFE0 (-IsLocalDrive@CChangeNotify@@AEAAHI@Z.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        BOOL a3,
        struct IShellItem *a4)
{
  HRESULT FileSystemInterruptSource; // edi
  CChangeNotify *v8; // rcx
  unsigned int DriveTypeFromIDList; // eax
  CChangeNotify *v10; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  struct IChangeNotifySource *v13; // [rsp+38h] [rbp-30h] BYREF

  FileSystemInterruptSource = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemInterruptSource >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IChangeNotifySource **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v13) < 0
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(this, v13, (struct IShellItem *)ppv, a3),
          (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v13 + 16LL))(v13),
          FileSystemInterruptSource < 0) )
    {
      DriveTypeFromIDList = CChangeNotify::GetDriveTypeFromIDList(v8, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
      if ( !(unsigned int)CChangeNotify::IsLocalDrive(v10, DriveTypeFromIDList) )
        a3 = a3 && !SHRestricted(REST_NOREMOTERECURSIVEEVENTS);
      FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(this, (struct IShellItem *)ppv, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)FileSystemInterruptSource;
}
