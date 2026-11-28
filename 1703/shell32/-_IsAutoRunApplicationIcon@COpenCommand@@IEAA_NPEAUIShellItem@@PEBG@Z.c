/*
 * XREFs of ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180224C74
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180009870 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800D8504 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180327370 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 */

bool __fastcall COpenCommand::_IsAutoRunApplicationIcon(
        COpenCommand *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v3; // di
  struct CMtPtLocal *v6; // rbx
  CMountPoint *v8; // [rsp+20h] [rbp-28h] BYREF
  struct CMtPtLocal *v9; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    && (PathComparePaths((LPCWCH)pv, a3) & 8) != 0
    && (int)CMountPoint::GetMountPoint(a2, &v8) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v8, &v9) >= 0 )
    {
      v6 = v9;
      v3 = (*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v9 + 536LL))(v9) != 0;
      CMountPoint::Release(v6);
    }
    CMountPoint::Release(v8);
  }
  CoTaskMemFree(pv);
  return v3;
}
