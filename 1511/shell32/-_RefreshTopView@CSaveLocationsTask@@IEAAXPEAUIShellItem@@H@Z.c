/*
 * XREFs of ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804E2710
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E20F4 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     EnumShellBrowsers @ 0x1800DA704 (EnumShellBrowsers.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ConvertItemEnumMode @ 0x180118684 (ConvertItemEnumMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CSaveLocationsTask::_RefreshTopView(CSaveLocationsTask *this, IUnknown *a2, int a3)
{
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST v8; // [rsp+48h] [rbp-18h] BYREF
  BOOL v9[2]; // [rsp+50h] [rbp-10h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    SHClearViewStatePropertyBag((LPCSTR)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( (int)ConvertItemEnumMode(0, (struct IShellItem *)a2, 1, (void **)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)v9 + 48LL))(*(_QWORD *)v9, &punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &v8) >= 0 )
        {
          SHClearViewStatePropertyBag((LPCSTR)v8);
          CoTaskMemFree(v8);
        }
        if ( a3 )
          EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback, v6);
        EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
