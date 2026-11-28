/*
 * XREFs of ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804474E0
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446F54 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804470B0 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180084860 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CDefView::_TryModifyMenu(
        IUnknown *punkSite,
        struct IContextMenu *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v9; // esi
  void *v10; // r8
  HRESULT ItemObject; // eax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = IUnknown_QueryService(
         (IUnknown *)punkSite[69].lpVtbl,
         (const GUID *const)&SID_SShellFolderViewCM,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( v9 < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v10 = 0LL;
  v14 = 0LL;
  if ( !a3 )
  {
    ItemObject = CDefView::GetItemObject(punkSite, 1u, &GUID_0000010e_0000_0000_c000_000000000046, &v14);
    v10 = v14;
    v9 = ItemObject;
  }
  if ( v9 >= 0 )
  {
    IShellExtInit_Initialize(ppvOut, punkSite[90].lpVtbl, v10, 0LL);
    v9 = (*(__int64 (__fastcall **)(void *, struct IContextMenu *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2,
           &v15);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v15)(v15, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    SafeRelease<IDataObject>((CIDLDataObj **)&v14);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v9 < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)v9;
}
