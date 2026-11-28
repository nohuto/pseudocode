/*
 * XREFs of ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C90BC
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8F40 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _DrvPrshtSetDriveAttributes(struct DRIVEPROPSHEETPAGE *a1)
{
  __int64 v1; // rdi
  bool v3; // al
  HWND v4; // rcx
  HWND DlgItem; // rax
  HWND v6; // rcx
  HWND v7; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 14);
  SecuritySet = 15;
  if ( (*(int (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 56LL))(v1, &SecuritySet) >= 0 )
  {
    v3 = SecuritySet;
    if ( (SecuritySet & 2) != 0 )
    {
      *((_DWORD *)a1 + 182) = 1;
      if ( v3 )
        *((_DWORD *)a1 + 172) = 1;
    }
    if ( (v3 & 8) != 0 )
    {
      *((_DWORD *)a1 + 183) = 1;
      if ( (v3 & 4) != 0 )
        *((_DWORD *)a1 + 171) = 1;
    }
  }
  v4 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 182) )
  {
    CheckDlgButton(v4, 13105, *((_DWORD *)a1 + 172));
  }
  else
  {
    DlgItem = GetDlgItem(v4, 13105);
    DestroyWindow(DlgItem);
  }
  v6 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 183) )
  {
    CheckDlgButton(v6, 13158, *((_DWORD *)a1 + 171));
  }
  else
  {
    v7 = GetDlgItem(v6, 13158);
    DestroyWindow(v7);
  }
}
