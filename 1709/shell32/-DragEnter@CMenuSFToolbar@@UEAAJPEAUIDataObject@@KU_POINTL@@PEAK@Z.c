/*
 * XREFs of ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804A7F10
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804BFD80 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

int __fastcall CMenuSFToolbar::DragEnter(
        CMenuSFToolbar *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v9; // zf
  const void *v10; // rcx
  struct _IDA *v12; // [rsp+40h] [rbp-58h] BYREF
  struct tagSTGMEDIUM v13; // [rsp+48h] [rbp-50h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 50) + 336LL) |= 0x1000u;
  IUnknown_QueryServiceExec(
    -(__int64)(*((_QWORD *)this + 50) != 0LL) & (*((_QWORD *)this + 50) + 40LL),
    &SID_SMenuBandTop,
    &CLSID_MenuBand,
    8LL,
    0,
    0LL,
    0LL);
  v13.tymed = 0;
  v9 = (*((_DWORD *)this + 88) & 0x200000) == 0;
  v13.hBitmap = 0LL;
  v13.pUnkForRelease = 0LL;
  if ( !v9 && SHGetItemArrayFromDataObj((struct IDataObject *)a2, &v13, &v12) >= 0 )
  {
    if ( v12->cidl > 1 )
      IUnknown_Set((IUnknown **)this + 68, a2);
    ReleaseStgMediumHGLOBAL(v10, &v13);
  }
  return CDelegateDropTarget::DragEnter(this, (struct IDataObject *)a2, a3, a4, a5);
}
