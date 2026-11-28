/*
 * XREFs of ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180553F70
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057E180 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

int __fastcall CMenuSFToolbar::DragEnter(
        CMenuSFToolbar *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx
  _DWORD *v13; // [rsp+40h] [rbp-58h] BYREF
  STGMEDIUM v14; // [rsp+48h] [rbp-50h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 50) + 336LL) |= 0x1000u;
  v9 = *((_QWORD *)this + 50);
  if ( v9 )
    v9 += 40LL;
  IUnknown_QueryServiceExec(v9, &SID_SMenuBandTop, &CLSID_MenuBand, 8LL, 0, 0LL, 0LL);
  v14.tymed = 0;
  v10 = (*((_DWORD *)this + 88) & 0x200000) == 0;
  v14.hBitmap = 0LL;
  v14.pUnkForRelease = 0LL;
  if ( !v10 && (int)SHGetItemArrayFromDataObj((__int64)a2, (__int64)&v14, (__int64)&v13) >= 0 )
  {
    if ( *v13 > 1u )
      IUnknown_Set((IUnknown **)this + 68, a2);
    ReleaseStgMediumHGLOBAL(v11, &v14);
  }
  return CDelegateDropTarget::DragEnter(this, (struct IDataObject *)a2, a3, a4, a5);
}
