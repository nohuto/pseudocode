/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x180564968
 * Callers:
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180241094 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  LPWSTR v3; // rbx

  v3 = qword_180709D78;
  if ( qword_180709D78 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D78, "HIMAGELIST_QueryInterface");
    v3 = qword_180709D78;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))v3)(himl, riid, ppv);
  else
    return -2147467259;
}
