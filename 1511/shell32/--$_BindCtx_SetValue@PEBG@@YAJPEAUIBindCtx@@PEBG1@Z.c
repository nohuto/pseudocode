/*
 * XREFs of ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x18041DA5C
 * Callers:
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x180463470 (-OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _BindCtx_SetValue<unsigned short const *>(struct IBindCtx *a1, const WCHAR *a2, const WCHAR *a3)
{
  HRESULT v6; // esi
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v6 >= 0)
      && (v6 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))a1->lpVtbl->RegisterObjectParam)(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v6 >= 0) )
    {
      v6 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
