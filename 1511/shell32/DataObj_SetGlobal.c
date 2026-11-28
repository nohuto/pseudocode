/*
 * XREFs of DataObj_SetGlobal @ 0x180004458
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800046D8 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x180447824 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800044E0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall DataObj_SetGlobal(CIDLDataObj *a1, CLIPFORMAT a2, HBITMAP a3)
{
  __int64 v3; // rax
  int (*v4)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int); // rdi
  struct tagSTGMEDIUM v6; // [rsp+20h] [rbp-40h] BYREF
  struct tagFORMATETC v7; // [rsp+38h] [rbp-28h] BYREF

  v7.ptd = 0LL;
  v7.lindex = -1;
  v6.pUnkForRelease = 0LL;
  v3 = *(_QWORD *)a1;
  v7.cfFormat = a2;
  v7.dwAspect = 1;
  v7.tymed = 1;
  v4 = *(int (**)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int))(v3 + 56);
  v6.tymed = 1;
  v6.hBitmap = a3;
  if ( v4 == CIDLDataObj::SetData )
    return CIDLDataObj::SetData(a1, &v7, &v6, 1);
  else
    return ((__int64 (__fastcall *)(CIDLDataObj *, struct tagFORMATETC *, struct tagSTGMEDIUM *, __int64))v4)(
             a1,
             &v7,
             &v6,
             1LL);
}
