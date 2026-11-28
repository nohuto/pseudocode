/*
 * XREFs of ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18041BAC0
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180191BA4 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetNameFromIDList @ 0x1800313A0 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18021621C (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x18041BCB0 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 */

__int64 __fastcall EnumCDBurnTasks(HWND a1, struct IUnknown *a2, struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  HRESULT IEnumUICommandWithArray; // ebx
  int DriveNumberW; // r14d
  __int64 v8; // rdx
  LPVOID v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  PWSTR ppszName; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+60h] [rbp-10h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 4) = 1;
  IEnumUICommandWithArray = IUnknown_QueryService(
                              a2,
                              &IID_IFolderView,
                              &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                              &ppvOut);
  if ( IEnumUICommandWithArray >= 0 )
  {
    IEnumUICommandWithArray = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( IEnumUICommandWithArray >= 0 )
    {
      IEnumUICommandWithArray = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( IEnumUICommandWithArray >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(ppszName);
        PathBuildRootW(&pszRoot, DriveNumberW);
        if ( (int)ILCreateFromPathEx(&pszRoot, v8, 2u, (LPITEMIDLIST *)&pv, 0LL) >= 0 )
        {
          v9 = DirectUI::HAllocAndZero((DirectUI *)0x28);
          if ( v9 )
          {
            v10 = (const struct _ITEMIDLIST_RELATIVE *)pv;
            *(_QWORD *)v9 = &CCDBurnTaskInfo::`vftable';
            *((_QWORD *)v9 + 1) = a1;
            *((_QWORD *)v9 + 3) = a2;
            *((_DWORD *)v9 + 8) = DriveNumberW;
            *((_DWORD *)v9 + 9) = 1;
            SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)v9 + 2);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 8LL))(*((_QWORD *)v9 + 3));
          }
          else
          {
            v9 = 0LL;
          }
          IEnumUICommandWithArray = v9 == 0LL ? 0x8007000E : 0;
          if ( v9 )
          {
            IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                        (struct IUnknown *)v9,
                                        (const struct tagWVTASKITEM *)&off_1804FE670,
                                        2u,
                                        0LL,
                                        0,
                                        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                        (void **)a3);
            CCDBurnTaskInfo::Release((CCDBurnTaskInfo *)v9);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)IEnumUICommandWithArray;
}
