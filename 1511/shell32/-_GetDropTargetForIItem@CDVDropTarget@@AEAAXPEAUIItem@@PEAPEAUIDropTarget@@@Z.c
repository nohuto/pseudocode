/*
 * XREFs of ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180220008
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow @ 0x18051F420 (BindCtx_RegisterUIWindow.c)
 */

void __fastcall CDVDropTarget::_GetDropTargetForIItem(CDVDropTarget *this, struct IItem *a2, struct IDropTarget **a3)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)a2;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v4 + 72))(
         a2,
         &IHID_RootScopeItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v8) < 0 )
    (*(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &IHID_ShellItem,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      &v8);
  if ( v8 )
  {
    v7 = *((_QWORD *)this + 21);
    v9 = 0LL;
    if ( (int)BindCtx_RegisterUIWindow(0LL, v7, &v9) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v8 + 24LL))(
        v8,
        v9,
        &BHID_SFUIObject,
        &GUID_00000122_0000_0000_c000_000000000046,
        a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
}
