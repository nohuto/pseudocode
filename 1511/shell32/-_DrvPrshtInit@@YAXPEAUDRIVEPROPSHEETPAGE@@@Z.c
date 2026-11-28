/*
 * XREFs of ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8F40
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8940 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180027390 (--0CGraphicsInit@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x1802C67F4 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8E28 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C90BC (-_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802C91C4 (-_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802C9390 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802C941C (-_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802C969C (-_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ReplaceDlgIcon @ 0x1804F372C (ReplaceDlgIcon.c)
 */

void __fastcall _DrvPrshtInit(struct DRIVEPROPSHEETPAGE *a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // r15
  CGraphicsInit *v4; // rax
  BOOL v5; // ebp
  CGraphicsInit *v6; // rax
  __int64 v7; // r14
  int v8; // ebx
  HWND DlgItem; // rax
  HWND v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = (CGraphicsInit *)DirectUI::HAllocAndZero((DirectUI *)8);
  v5 = 0;
  if ( v4 )
    v6 = CGraphicsInit::CGraphicsInit(v4);
  else
    v6 = 0LL;
  *((_QWORD *)a1 + 13) = v6;
  _DrvPrshtCreateSizeThread(a1);
  *((_DWORD *)a1 + 34) = 0;
  _DrvPrshtSetDriveAttributes(a1);
  v7 = *((_QWORD *)a1 + 16);
  if ( (***((int (__fastcall ****)(_QWORD, __int64 *))a1 + 14))(*((_QWORD *)a1 + 14), &v11) >= 0 )
    ReplaceDlgIcon(v7, 14400LL, v11);
  _DrvPrshtSetFileSystem(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetVolumeLabel(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveText(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  if ( CanTheDriveBeCleanedUp(*((struct CDriveProps **)a1 + 14)) )
  {
    v5 = 1;
    v8 = 5;
  }
  else
  {
    v8 = 0;
  }
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14428);
  ShowWindow(DlgItem, v8);
  v10 = GetDlgItem(*((HWND *)a1 + 16), 14428);
  EnableWindow(v10, v5);
  SetCursor(v3);
}
