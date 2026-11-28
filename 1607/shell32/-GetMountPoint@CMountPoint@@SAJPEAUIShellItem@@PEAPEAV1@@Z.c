/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1803BAC24
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1802736C8 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802D4510 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1804659B8 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(struct IShellItem *a1, struct CMountPoint **a2)
{
  int MountPoint; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  MountPoint = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(
                 a1,
                 2147844096LL,
                 &pv);
  if ( MountPoint >= 0 )
  {
    MountPoint = CMountPoint::GetMountPoint((const WCHAR *)pv, 1u, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)MountPoint;
}
