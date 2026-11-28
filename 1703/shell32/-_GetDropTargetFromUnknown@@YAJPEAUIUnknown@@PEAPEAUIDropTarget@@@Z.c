/*
 * XREFs of ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x18000D870
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x18000D7AC (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetDropTargetFromUnknown(struct IUnknown *a1, struct IDropTarget **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  void *v9; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
           v9,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      GetWindowFromSite(a1, &phwnd);
      v4 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct IDropTarget **))(*(_QWORD *)v5 + 64LL))(
             v5,
             phwnd,
             &GUID_00000122_0000_0000_c000_000000000046,
             a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return (unsigned int)v4;
}
