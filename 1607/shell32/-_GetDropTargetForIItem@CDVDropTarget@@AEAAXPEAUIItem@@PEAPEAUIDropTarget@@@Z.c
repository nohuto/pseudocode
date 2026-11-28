/*
 * XREFs of ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18025C11C
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801A13C8 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18027EC68 (BindCtx_RegisterUIWindow_0.c)
 */

void __fastcall CDVDropTarget::_GetDropTargetForIItem(CDVDropTarget *this, struct IItem *a2, struct IDropTarget **a3)
{
  __int64 v3; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v3 = *(_QWORD *)a2;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &IHID_RootScopeItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v9) < 0 )
    (*(void (__fastcall **)(struct IItem *, GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      &v9);
  if ( v9 )
  {
    v8 = *((_QWORD *)this + 21);
    v10 = 0LL;
    if ( (int)BindCtx_RegisterUIWindow_0(v7, v8, &v10) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v9 + 24LL))(
        v9,
        v10,
        &BHID_SFUIObject,
        &GUID_00000122_0000_0000_c000_000000000046,
        a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
}
