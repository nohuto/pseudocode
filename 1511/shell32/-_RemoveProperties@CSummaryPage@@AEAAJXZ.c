/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1803A7778
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z @ 0x1803A6AE4 (-_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHFileOperationEx @ 0x180246C78 (SHFileOperationEx.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1803A6494 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1803A6720 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x1804F72B0 (DataObj_GetFolderIDList.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall CSummaryPage::_RemoveProperties(CSummaryPage *this)
{
  int FolderIDList; // esi
  UINT v3; // eax
  void *v4; // r12
  unsigned int v5; // edx
  UINT v6; // eax
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  IShellItemArray *v11; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-A0h] BYREF
  LPCITEMIDLIST *v13; // [rsp+70h] [rbp-98h] BYREF
  TASKDIALOGCONFIG pTaskConfig_4; // [rsp+78h] [rbp-90h] BYREF
  UINT v15; // [rsp+118h] [rbp+10h] BYREF

  FolderIDList = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray(this, (struct IPropertyChangeArray **)&ppv) < 0 )
    return (unsigned int)FolderIDList;
  EnableWindow(*((HWND *)this + 10), 0);
  v3 = IsDlgButtonChecked(*((HWND *)this + 10), 274);
  v4 = ppv;
  if ( v3 == 1 )
  {
    FolderIDList = DataObj_GetFolderIDList(*((_QWORD *)this + 6), &pidl);
    if ( FolderIDList < 0 )
    {
LABEL_22:
      memset_0(&pTaskConfig_4.hwndParent, 0, 0x9CuLL);
      pTaskConfig_4.hwndParent = (HWND)*((_QWORD *)this + 10);
      pTaskConfig_4.hInstance = g_hinst;
      pTaskConfig_4.cbSize = 160;
      pTaskConfig_4.dwCommonButtons = 32;
      pTaskConfig_4.pszWindowTitle = (PCWSTR)16534;
      pTaskConfig_4.pszMainInstruction = (PCWSTR)16535;
      v6 = IsDlgButtonChecked(pTaskConfig_4.hwndParent, 274);
      pTaskConfig_4.hMainIcon = (HICON)0xFFFF;
      pTaskConfig_4.pszContent = (PCWSTR)(16537LL - (v6 != 1));
      TaskDialogIndirect(&pTaskConfig_4, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    FolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( FolderIDList >= 0 )
    {
      v9 = 0LL;
      FolderIDList = CFileOperationRecorder_CreateInstance(pidl, 1LL, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v9);
      if ( FolderIDList >= 0 )
      {
        FolderIDList = SHFileOperationEx(2u, *((_QWORD *)this + 6), 0LL, (__int64)ppv, 0x58u, *((_QWORD *)this + 4), v9);
        if ( FolderIDList >= 0 )
        {
          FolderIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
                           v9,
                           &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                           &v12);
          if ( FolderIDList >= 0 )
          {
            FolderIDList = (*(__int64 (__fastcall **)(__int64, UINT *, LPCITEMIDLIST **))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             &v15,
                             &v13);
            if ( FolderIDList >= 0 )
            {
              v5 = v15;
              if ( v15 )
              {
                FolderIDList = STORAGE_SHCreateShellItemArray(pidl, 0LL, v15, v13, &v11);
                if ( FolderIDList >= 0 )
                {
                  FolderIDList = SHFileOperationEx(6u, (__int64)v11, (__int64)v4, 0LL, 0, *((_QWORD *)this + 4), 0LL);
                  if ( FolderIDList < 0 )
                    SHFileOperationEx(3u, (__int64)v11, 0LL, 0LL, 0x14u, *((_QWORD *)this + 4), 0LL);
                  ((void (__fastcall *)(IShellItemArray *))v11->lpVtbl->Release)(v11);
                }
                v5 = v15;
              }
              FreeIDListArrayChild((LPVOID *)v13, v5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  else
  {
    FolderIDList = SHFileOperationEx(6u, *((_QWORD *)this + 6), (__int64)ppv, 0LL, 0x40u, *((_QWORD *)this + 4), 0LL);
  }
  if ( FolderIDList < 0 )
    goto LABEL_22;
LABEL_23:
  EnableWindow(*((HWND *)this + 10), 1);
  if ( FolderIDList >= 0 )
    CSummaryPage::_ClearDirtyFlags((HWND *)this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)FolderIDList;
}
