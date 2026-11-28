/*
 * XREFs of ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180314718
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803145A8 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _DrvPrshtSetDriveAttributes(struct DRIVEPROPSHEETPAGE *a1)
{
  char v2; // al
  HWND v3; // rcx
  HWND DlgItem; // rax
  HWND v5; // rcx
  HWND v6; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 15;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 14) + 56LL))(*((_QWORD *)a1 + 14), &v7) >= 0 )
  {
    v2 = v7;
    if ( (v7 & 2) != 0 )
    {
      *((_DWORD *)a1 + 182) = 1;
      if ( (v2 & 1) != 0 )
        *((_DWORD *)a1 + 172) = 1;
    }
    if ( (v2 & 8) != 0 )
    {
      *((_DWORD *)a1 + 183) = 1;
      if ( (v2 & 4) != 0 )
        *((_DWORD *)a1 + 171) = 1;
    }
  }
  v3 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 182) )
  {
    CheckDlgButton(v3, 13105, *((_DWORD *)a1 + 172));
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13105);
    DestroyWindow(DlgItem);
  }
  v5 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 183) )
  {
    CheckDlgButton(v5, 13158, *((_DWORD *)a1 + 171));
  }
  else
  {
    v6 = GetDlgItem(v5, 13158);
    DestroyWindow(v6);
  }
}
