/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x18044AD94
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // esi
  struct IShellFolder *v3; // rbx
  __int64 v4; // rcx
  unsigned int i; // edi
  const ITEMIDLIST *IDListPtr; // rax
  struct IBindCtx *v7; // r8
  BOOL SecuritySet; // [rsp+30h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+38h] [rbp-30h] BYREF
  STGMEDIUM v11; // [rsp+40h] [rbp-28h] BYREF

  v2 = 4;
  if ( *((_DWORD *)this + 33) && (int)SHGetItemArrayFromDataObj((__int64)a2, (__int64)&v11, (__int64)&ppv) >= 0 )
  {
    v3 = ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + HIDWORD(ppv->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&ppv) >= 0 )
    {
      for ( i = 0; i < LODWORD(v3->lpVtbl); ++i )
      {
        if ( (v2 & 7) == 7 )
          break;
        IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v3, i);
        SecuritySet = 0;
        _GetAttributesFromFolderAndIDList(ppv, IDListPtr, v7, 7, (unsigned int *)&SecuritySet);
        v2 |= SecuritySet;
      }
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    ReleaseStgMediumHGLOBAL(v4, &v11);
  }
  return v2;
}
