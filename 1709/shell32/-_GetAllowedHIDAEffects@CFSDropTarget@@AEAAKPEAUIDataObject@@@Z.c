/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1803BBB8C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // esi
  struct IShellFolder *v3; // rdi
  const void *v4; // rcx
  struct IBindCtx *v5; // r8
  unsigned int lpVtbl; // ecx
  unsigned int i; // ebx
  const ITEMIDLIST *v8; // rdx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+38h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+40h] [rbp-28h] BYREF

  v2 = 4;
  if ( *((_DWORD *)this + 33) && SHGetItemArrayFromDataObj(a2, &v12, (struct _IDA **)&ppv) >= 0 )
  {
    v3 = ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + HIDWORD(ppv->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&ppv) >= 0 )
    {
      lpVtbl = (unsigned int)v3->lpVtbl;
      for ( i = 0; i < LODWORD(v3->lpVtbl); lpVtbl = (unsigned int)v3->lpVtbl )
      {
        if ( (v2 & 7) == 7 )
          break;
        v8 = 0LL;
        if ( i == -1 || i < lpVtbl )
          v8 = (const ITEMIDLIST *)((char *)v3 + *((unsigned int *)&v3[1].lpVtbl + i));
        v10 = 0;
        _GetAttributesFromFolderAndIDList(ppv, v8, v5, 7, &v10);
        v2 |= v10;
        ++i;
      }
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    ReleaseStgMediumHGLOBAL(v4, &v12);
  }
  return v2;
}
