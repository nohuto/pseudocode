/*
 * XREFs of ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180274F70
 * Callers:
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180270EE0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180273538 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z @ 0x1802737F8 (-_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z.c)
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 *     SHInvokeCommandOnContextMenu2 @ 0x1804F866C (SHInvokeCommandOnContextMenu2.c)
 */

__int64 __fastcall _OnDefaultVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ContextMenuOfFirstItem; // esi
  HWND v7; // r14
  int CurrentViewPath; // eax
  unsigned __int16 *v9; // r8
  HWND phwnd; // [rsp+40h] [rbp-268h] BYREF
  struct IContextMenu *v12; // [rsp+48h] [rbp-260h] BYREF
  BOOL v13[2]; // [rsp+50h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-248h] BYREF

  ContextMenuOfFirstItem = -2147024809;
  if ( a2 )
  {
    GetWindowFromSite(a1, &phwnd);
    v7 = phwnd;
    ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, phwnd, a3, &v12);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             v13) >= 0 )
      {
        IShellExtInit_Initialize(v12, 0LL, *(_QWORD *)v13, 0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      }
      CurrentViewPath = _GetCurrentViewPath(a1, v14);
      v9 = v14;
      if ( CurrentViewPath < 0 )
        v9 = 0LL;
      ContextMenuOfFirstItem = SHInvokeCommandOnContextMenu2(v7, a1, v12, 0LL, 256, 0LL, v9, 0LL);
      ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->Release)(v12);
    }
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
