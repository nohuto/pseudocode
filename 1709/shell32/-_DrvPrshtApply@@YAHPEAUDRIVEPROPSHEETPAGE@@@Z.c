/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265424
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180264098 (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265730 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180265C34 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7A28 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180302AF4 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180302B60 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x180310EE0 (CFilePropSheetPage_Create.c)
 */

_BOOL8 __fastcall _DrvPrshtApply(LPARAM a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r15
  _OWORD *v5; // r14
  INT_PTR v6; // rdi
  WCHAR *v7; // rdx
  CFilePropSheetPage *v8; // rbx
  CFilePropSheetPage *v9; // r13
  int v10; // eax
  __int64 v11; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v14; // r14d
  CMountPoint *v15; // rdi
  __int64 v16; // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR String[40]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+98h] [rbp-70h] BYREF

  v2 = IsDlgButtonChecked(*(HWND *)(a1 + 128), 13105);
  v3 = *(HWND *)(a1 + 128);
  *(_DWORD *)(a1 + 196) = v2 == 1;
  v4 = (_OWORD *)(a1 + 180);
  v5 = (_OWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 192) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp_0((const void *)(a1 + 152), (const void *)(a1 + 180), 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *(HWND *)(a1 + 128), (DLGPROC)DriveAttribsDlgProc, a1);
    if ( !v6 )
      return 0LL;
    if ( (int)CFilePropSheetPage_Create(v18) < 0 )
    {
      v6 = 0LL;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 220) )
      {
        memset_0(szVolumeName, 0, 0x208uLL);
        GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(*(_QWORD *)(a1 + 112) + 8LL), szVolumeName, 0x104u);
        v7 = szVolumeName;
      }
      else
      {
        v7 = *(WCHAR **)(*(_QWORD *)(a1 + 112) + 8LL);
      }
      v8 = v18[0];
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (_QWORD *)v18[0] + 3,
        (__int64)v7);
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v8, v18) >= 0 )
      {
        v9 = v18[0];
        *((_QWORD *)v8 + 2) = *(_QWORD *)(a1 + 128);
        *(_OWORD *)((char *)v8 + 1304) = *v5;
        *((_QWORD *)v8 + 165) = *(_QWORD *)(a1 + 168);
        *((_DWORD *)v8 + 332) = *(_DWORD *)(a1 + 176);
        *(_OWORD *)((char *)v8 + 1332) = *v4;
        *(_QWORD *)((char *)v8 + 1348) = *(_QWORD *)(a1 + 196);
        *((_DWORD *)v8 + 339) = *(_DWORD *)(a1 + 204);
        *((_DWORD *)v9 + 165) = *(_DWORD *)(a1 + 208);
        *((_QWORD *)v9 + 83) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) - *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL);
        *((_DWORD *)v8 + 11) = *(_DWORD *)(a1 + 212);
        *((_DWORD *)v8 + 324) = *(_DWORD *)(a1 + 216);
        *((_DWORD *)v8 + 325) = 1;
        v6 = (int)CFilePropSheetPage::ApplySingleFileAttributes(v8);
        _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)a1);
        _DrvPrshtSetDriveType(*(HWND *)(a1 + 128), *(struct CDriveProps **)(a1 + 112));
        if ( v6 )
        {
          v10 = *(_DWORD *)(a1 + 204);
          v11 = *(_QWORD *)(a1 + 196);
          *v5 = *v4;
          *(_QWORD *)(a1 + 168) = v11;
          *(_DWORD *)(a1 + 176) = v10;
        }
        CFolderContentsInfo::Release(v9);
      }
      CFilePropSheetPage::Release(v8);
    }
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14401);
  v14 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v14 = 0;
    GetWindowTextW(DlgItem, String, 33);
    if ( (int)CMountPoint::GetMountPoint(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL), 1u, v18) >= 0 )
    {
      v15 = v18[0];
      v16 = *(_QWORD *)v18[0];
      Parent = GetParent(*(HWND *)(a1 + 128));
      v14 = (*(int (__fastcall **)(CMountPoint *, HWND, WCHAR *))(v16 + 128))(v15, Parent, String) >= 0;
      CMountPoint::Release(v15);
    }
  }
  return v14;
}
