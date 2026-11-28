/*
 * XREFs of ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x18000DA90
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18000DC00 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1803B8E14 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18000DD00 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_SetGlobal(struct IDataObject *a1, CLIPFORMAT a2, HBITMAP a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  struct tagSTGMEDIUM v6; // [rsp+30h] [rbp-40h] BYREF
  struct tagFORMATETC v7; // [rsp+48h] [rbp-28h] BYREF

  v7.ptd = 0LL;
  v7.lindex = -1;
  v6.pUnkForRelease = 0LL;
  lpVtbl = a1->lpVtbl;
  v7.cfFormat = a2;
  v6.hBitmap = a3;
  v7.dwAspect = 1;
  SetData = lpVtbl->SetData;
  v7.tymed = 1;
  v6.tymed = 1;
  if ( (char *)SetData == (char *)CIDLDataObj::SetData )
    return CIDLDataObj::SetData((CIDLDataObj *)a1, &v7, &v6, 1);
  else
    return ((__int64 (__fastcall *)(struct IDataObject *, struct tagFORMATETC *, struct tagSTGMEDIUM *))SetData)(
             a1,
             &v7,
             &v6);
}
