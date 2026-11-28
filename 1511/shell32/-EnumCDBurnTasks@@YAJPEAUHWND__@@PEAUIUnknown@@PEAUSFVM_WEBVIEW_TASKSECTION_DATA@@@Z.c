/*
 * XREFs of ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804A326C
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180452F44 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetNameFromIDList @ 0x1800B85F0 (SHGetNameFromIDList.c)
 *     SHILCreateFromPath @ 0x1800D7230 (SHILCreateFromPath.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Create_IEnumUICommand @ 0x180267400 (Create_IEnumUICommand.c)
 *     ??0CCDBurnTaskInfo@@QEAA@PEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804A319C (--0CCDBurnTaskInfo@@QEAA@PEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804A3400 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 */

__int64 __fastcall EnumCDBurnTasks(HWND a1, struct IUnknown *a2, struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  signed int IEnumUICommand; // esi
  int DriveNumberW; // ebx
  CCDBurnTaskInfo *v8; // rax
  struct IUnknown *v9; // rbx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST v12; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  PWSTR ppszName; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+50h] [rbp-10h] BYREF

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
        if ( SHILCreateFromPath(&pszRoot, &v12, 0LL) >= 0 )
        {
          v8 = (CCDBurnTaskInfo *)DirectUI::HAllocAndZero((DirectUI *)0x28);
          if ( v8 )
            v9 = (struct IUnknown *)CCDBurnTaskInfo::CCDBurnTaskInfo(
                                      v8,
                                      a1,
                                      a2,
                                      (const struct _ITEMIDLIST_ABSOLUTE *)v12,
                                      DriveNumberW);
          else
            v9 = 0LL;
          IEnumUICommand = v9 == 0LL ? 0x8007000E : 0;
          if ( v9 )
          {
            IEnumUICommand = Create_IEnumUICommand(v9, (const struct tagWVTASKITEM *)&off_18066F7E0, 2u, (void **)a3);
            CCDBurnTaskInfo::Release((CCDBurnTaskInfo *)v9);
          }
          CoTaskMemFree(v12);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)IEnumUICommand;
}
