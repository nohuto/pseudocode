/*
 * XREFs of SHPropStgCreate @ 0x1804EBCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z @ 0x1804EBA6C (-PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z.c)
 *     _IsAnsiPropertySet @ 0x1804EC2B8 (_IsAnsiPropertySet.c)
 */

HRESULT __stdcall SHPropStgCreate(
        IPropertySetStorage *psstg,
        const IID *const fmtid,
        const CLSID *pclsid,
        DWORD grfFlags,
        DWORD grfMode,
        DWORD dwDisposition,
        IPropertyStorage **ppstg,
        UINT *puCodePage)
{
  HRESULT result; // eax
  int v12; // ebx

  if ( puCodePage )
    *puCodePage = 0;
  *ppstg = 0LL;
  if ( (unsigned int)IsAnsiPropertySet(fmtid) )
    grfFlags |= 2u;
  result = ((__int64 (__fastcall *)(IPropertySetStorage *, const IID *const, _QWORD, IPropertyStorage **))psstg->lpVtbl[1].AddRef)(
             psstg,
             fmtid,
             grfMode & 0xFFFFEFFF,
             ppstg);
  v12 = result;
  if ( result < 0 )
  {
    if ( dwDisposition == 3 )
      return result;
  }
  else
  {
    if ( dwDisposition == 1 )
    {
      ((void (__fastcall *)(IPropertyStorage *))(*ppstg)->lpVtbl->Release)(*ppstg);
      *ppstg = 0LL;
      return -2147286960;
    }
    if ( dwDisposition == 2 )
    {
      ((void (__fastcall *)(IPropertyStorage *))(*ppstg)->lpVtbl->Release)(*ppstg);
      *ppstg = 0LL;
      result = ((__int64 (__fastcall *)(IPropertySetStorage *, const IID *const))psstg->lpVtbl[1].Release)(psstg, fmtid);
      if ( result < 0 )
        return result;
      v12 = -2147287038;
    }
  }
  if ( v12 == -2147287038 )
    v12 = ((__int64 (__fastcall *)(IPropertySetStorage *, const IID *const, const CLSID *, _QWORD, DWORD, IPropertyStorage **))psstg->lpVtbl[1].QueryInterface)(
            psstg,
            fmtid,
            pclsid,
            grfFlags,
            grfMode,
            ppstg);
  if ( v12 >= 0 )
  {
    if ( puCodePage )
      PropStgReadCP(*ppstg, puCodePage);
  }
  return v12;
}
