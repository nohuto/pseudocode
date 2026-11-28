/*
 * XREFs of ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18031216C
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180313160 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803135D0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180312214 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CreateDrivePropsFromItemArray(struct IShellItemArray *a1, struct CDriveProps **a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT DrivePropsFromPidl; // ebx
  LPITEMIDLIST v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  punk = 0LL;
  DrivePropsFromPidl = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))lpVtbl->GetItemAt)(
                         a1,
                         0LL,
                         &punk);
  if ( DrivePropsFromPidl >= 0 )
  {
    ppidl = 0LL;
    DrivePropsFromPidl = SHGetIDListFromObject(punk, &ppidl);
    if ( DrivePropsFromPidl >= 0 )
      DrivePropsFromPidl = CreateDrivePropsFromPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a2);
    v5 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)DrivePropsFromPidl;
}
