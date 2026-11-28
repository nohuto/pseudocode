/*
 * XREFs of ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180227990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOf @ 0x18002D3D8 (SHGetUIObjectOf.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801A9FBC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x1801B94AC (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1134 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x1801E6304 (-SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z.c)
 *     SHCreateDataObjectFromShellItemsOrFolder @ 0x1801EC7F8 (SHCreateDataObjectFromShellItemsOrFolder.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1803AE074 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall _OnSendToCD(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v5; // r8
  int DefaultRecorderDriveLetter; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const struct _POINTL *v10; // r9
  void *v11; // rcx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  struct IDataObject *v16; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)punk, 12416, (__int64)a3, a2);
  v16 = 0LL;
  DefaultRecorderDriveLetter = SHCreateDataObjectFromShellItemsOrFolder(punk, (__int64)a2, v5, &v16);
  if ( DefaultRecorderDriveLetter >= 0 )
  {
    DefaultRecorderDriveLetter = CDBurn_GetDefaultRecorderDriveLetter(&pszPath, 4u);
    if ( DefaultRecorderDriveLetter >= 0 )
    {
      GetWindowFromSite(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      DefaultRecorderDriveLetter = CDBurn_EnsureUserIntentForDisc((HWND)punka, DriveNumberW, 0);
      if ( DefaultRecorderDriveLetter >= 0 )
      {
        pv = 0LL;
        DefaultRecorderDriveLetter = ILCreateFromPathEx(&pszPath, v8, 2u, (LPITEMIDLIST *)&pv, 0LL);
        if ( DefaultRecorderDriveLetter >= 0 )
        {
          punka = 0LL;
          DefaultRecorderDriveLetter = SHGetUIObjectOf(
                                         (LPCITEMIDLIST)pv,
                                         v9,
                                         (int)&GUID_00000122_0000_0000_c000_000000000046,
                                         &punka);
          if ( DefaultRecorderDriveLetter >= 0 )
          {
            v15 = 1;
            DefaultRecorderDriveLetter = SHSimulateDropWithSite(punka, v16, 0, v10, &v15, punk);
          }
          OpenFolderIfNotAlreadyOpen(pv);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punka);
        }
        v11 = pv;
        pv = 0LL;
        CoTaskMemFree(v11);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
  return (unsigned int)DefaultRecorderDriveLetter;
}
