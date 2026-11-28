/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18026651C
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180267410 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180267A00 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180266324 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CreateDriveProps(struct IShellItemArray *a1, struct CDriveProps **a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int DriveProps; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IShellItem *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  DriveProps = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
                 a1,
                 0LL,
                 &v8);
  v5 = DriveProps;
  if ( DriveProps >= 0 )
  {
    DriveProps = CreateDriveProps(v8, a2);
    v5 = DriveProps;
    if ( DriveProps >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1801LL;
  }
  else
  {
    v6 = 1800LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)DriveProps);
LABEL_7:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return v5;
}
