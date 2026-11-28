/*
 * XREFs of ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804AA850
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18045E838 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHGetNameFromIDList @ 0x1800FF280 (SHGetNameFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Create_IEnumUICommand @ 0x1802C5AD0 (Create_IEnumUICommand.c)
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804AAA10 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 */

__int64 __fastcall EnumCDBurnTasks(HWND a1, struct IUnknown *a2, struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  signed int IEnumUICommand; // ebx
  int DriveNumberW; // r14d
  LPVOID v8; // rdi
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  LPITEMIDLIST v11; // [rsp+20h] [rbp-30h] BYREF
  PWSTR ppszName; // [rsp+28h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 4) = 1;
  IEnumUICommand = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( IEnumUICommand >= 0 )
  {
    IEnumUICommand = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( IEnumUICommand >= 0 )
    {
      IEnumUICommand = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( IEnumUICommand >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(ppszName);
        PathBuildRootW(&pszRoot, DriveNumberW);
        if ( SHILCreateFromPath(&pszRoot, &v11, 0LL) >= 0 )
        {
          v8 = DirectUI::HAllocAndZero((DirectUI *)0x28);
          if ( v8 )
          {
            v9 = (const struct _ITEMIDLIST_RELATIVE *)v11;
            *(_QWORD *)v8 = &CCDBurnTaskInfo::`vftable';
            *((_QWORD *)v8 + 1) = a1;
            *((_QWORD *)v8 + 3) = a2;
            *((_DWORD *)v8 + 8) = DriveNumberW;
            *((_DWORD *)v8 + 9) = 1;
            SHILClone(v9, (struct _ITEMIDLIST_RELATIVE **)v8 + 2);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 3) + 8LL))(*((_QWORD *)v8 + 3));
          }
          else
          {
            v8 = 0LL;
          }
          IEnumUICommand = v8 == 0LL ? 0x8007000E : 0;
          if ( v8 )
          {
            IEnumUICommand = Create_IEnumUICommand(
                               (struct IUnknown *)v8,
                               (const struct tagWVTASKITEM *)&off_1805AEA30,
                               2u,
                               (void **)a3);
            CCDBurnTaskInfo::Release((CCDBurnTaskInfo *)v8);
          }
          CoTaskMemFree(v11);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)IEnumUICommand;
}
