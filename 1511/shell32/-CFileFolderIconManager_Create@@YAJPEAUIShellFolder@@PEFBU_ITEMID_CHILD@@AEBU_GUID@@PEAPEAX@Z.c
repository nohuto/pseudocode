/*
 * XREFs of ?CFileFolderIconManager_Create@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041E724
 * Callers:
 *     ?s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CE80 (-s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

__int64 __fastcall CFileFolderIconManager_Create(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // esi
  WCHAR *v9; // rax
  WCHAR *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (WCHAR *)DirectUI::HAllocAndZero((DirectUI *)0x218);
  v10 = v9;
  if ( v9 )
  {
    v9[4] = 0;
    *((_DWORD *)v9 + 132) = 1;
    *(_QWORD *)v9 = &CFileFolderIconManager::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = DisplayNameOfW((CControlPanelCategoryFolder *)a1, a2, 0x8000LL, v10 + 4, 0x104u);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(WCHAR *, const struct _GUID *, void **))v10)(v10, a3, a4);
    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
