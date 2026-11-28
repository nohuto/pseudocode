/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DDB20
 * Callers:
 *     <none>
 * Callees:
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180459F00 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     IsValidLibraryLocation @ 0x1804FF178 (IsValidLibraryLocation.c)
 *     LoadCustomMessageForItem @ 0x1804FF238 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CLibraryDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown *v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[1052]; // [rsp+44h] [rbp-BCh] BYREF

  CIDLDropTarget::DragEnter((CIDLDropTarget *)this, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (int)SHGetTargetItem(
                (_anonymous_namespace_ *)ppv,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (struct _ITEMIDLIST_ABSOLUTE **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)IsValidLibraryLocation(ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set(this + 10, v7);
      v12 = 4;
      memset_0(v13, 0, 0x410uLL);
      if ( (int)LoadCustomMessageForItem(v8, this[11], 0LL, 34637LL) >= 0 )
        DataObj_SetBlob(this[7], (unsigned __int16)g_cfDropDescription, &v12, 1044LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
