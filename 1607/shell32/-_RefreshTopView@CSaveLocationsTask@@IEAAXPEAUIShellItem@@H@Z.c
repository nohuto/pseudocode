/*
 * XREFs of ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804E5044
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E4B10 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18007A3B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     EnumShellBrowsers @ 0x1800910A0 (EnumShellBrowsers.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSaveLocationsTask::_RefreshTopView(CSaveLocationsTask *this, IUnknown *a2, int a3)
{
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v6; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    SHClearViewStatePropertyBag((LPCSTR)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( (int)ConvertItemEnumMode(FEM_VIEWRESULT, (struct IShellItem *)a2, 1, &v6) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl->BindToHandler)(
           v6,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 48LL))(v9, &punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &v8) >= 0 )
        {
          SHClearViewStatePropertyBag((LPCSTR)v8);
          CoTaskMemFree(v8);
        }
        if ( a3 )
          EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback, (__int64)v6);
        EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
}
