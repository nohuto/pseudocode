/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803141B4
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313FB0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180312F5C (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180314E14 (-_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390064 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18039ABFC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18039AC78 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803A88CC (CFilePropSheetPage_Create.c)
 */

_BOOL8 __fastcall _DrvPrshtApply(LPARAM a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r14
  _OWORD *v5; // rbp
  INT_PTR v6; // rdi
  CFilePropSheetPage *v7; // rbx
  CFilePropSheetPage *v8; // r15
  int v9; // eax
  __int64 v10; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v13; // ebp
  CMountPoint *v14; // rdi
  __int64 v15; // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v17[2]; // [rsp+30h] [rbp-98h] BYREF
  WCHAR String[40]; // [rsp+40h] [rbp-88h] BYREF

  v2 = IsDlgButtonChecked(*(HWND *)(a1 + 128), 13105);
  v3 = *(HWND *)(a1 + 128);
  *(_DWORD *)(a1 + 716) = v2 == 1;
  v4 = (_OWORD *)(a1 + 700);
  v5 = (_OWORD *)(a1 + 672);
  *(_DWORD *)(a1 + 712) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp_0((const void *)(a1 + 672), (const void *)(a1 + 700), 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *(HWND *)(a1 + 128), (DLGPROC)DriveAttribsDlgProc, a1);
    if ( !v6 )
      return 0LL;
    if ( (int)CFilePropSheetPage_Create(v17) < 0 )
    {
      v6 = 0LL;
    }
    else
    {
      v7 = v17[0];
      if ( *(_DWORD *)(a1 + 740) )
        GetVolumeNameForVolumeMountPointW((LPCWSTR)(a1 + 140), (LPWSTR)v17[0] + 12, 0x104u);
      else
        StringCchCopyW((char *)v17[0] + 24, 260LL, (char *)(a1 + 140));
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v7, v17) >= 0 )
      {
        v8 = v17[0];
        *((_QWORD *)v7 + 2) = *(_QWORD *)(a1 + 128);
        *(_OWORD *)((char *)v7 + 1816) = *v5;
        *((_QWORD *)v7 + 229) = *(_QWORD *)(a1 + 688);
        *((_DWORD *)v7 + 460) = *(_DWORD *)(a1 + 696);
        *(_OWORD *)((char *)v7 + 1844) = *v4;
        *(_QWORD *)((char *)v7 + 1860) = *(_QWORD *)(a1 + 716);
        *((_DWORD *)v7 + 467) = *(_DWORD *)(a1 + 724);
        *((_DWORD *)v8 + 293) = *(_DWORD *)(a1 + 728);
        *((_QWORD *)v8 + 147) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) - *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL);
        *((_DWORD *)v7 + 139) = *(_DWORD *)(a1 + 732);
        *((_DWORD *)v7 + 452) = *(_DWORD *)(a1 + 736);
        *((_DWORD *)v7 + 453) = 1;
        v6 = (int)CFilePropSheetPage::ApplySingleFileAttributes(v7);
        _DrvPrshtUpdateInfo((struct DRIVEPROPSHEETPAGE *)a1);
        if ( v6 )
        {
          v9 = *(_DWORD *)(a1 + 724);
          v10 = *(_QWORD *)(a1 + 716);
          *v5 = *v4;
          *(_QWORD *)(a1 + 688) = v10;
          *(_DWORD *)(a1 + 696) = v9;
        }
        CFolderContentsInfo::Release(v8);
      }
      CFilePropSheetPage::Release(v7);
    }
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14401);
  v13 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v13 = 0;
    GetWindowTextW(DlgItem, String, 33);
    if ( (int)CMountPoint::GetMountPoint((const WCHAR *)(a1 + 140), 1u, v17) >= 0 )
    {
      v14 = v17[0];
      v15 = *(_QWORD *)v17[0];
      Parent = GetParent(*(HWND *)(a1 + 128));
      v13 = (*(int (__fastcall **)(CMountPoint *, HWND, WCHAR *))(v15 + 128))(v14, Parent, String) >= 0;
      CMountPoint::Release(v14);
    }
  }
  return v13;
}
