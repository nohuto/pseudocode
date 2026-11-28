/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198DE8
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800C0AD8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802168B0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180216930 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180216378 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802181C4 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x1802181EC (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180218264 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x1802189C0 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  HRESULT StreamOnHGlobal; // ebx
  bool v5; // zf
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *v8; // rax
  unsigned int v9; // esi
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 DragImageBitsCF; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  int v14; // [rsp+40h] [rbp-19h]
  int v15; // [rsp+44h] [rbp-15h]
  int v16; // [rsp+48h] [rbp-11h]
  STGMEDIUM v17; // [rsp+50h] [rbp-9h] BYREF
  int pv; // [rsp+68h] [rbp+Fh] BYREF
  _BOOL8 pv_4; // [rsp+6Ch] [rbp+13h]
  int v20; // [rsp+74h] [rbp+1Bh]
  STGMEDIUM v21; // [rsp+78h] [rbp+1Fh] BYREF

  v17.tymed = 4;
  v17.hBitmap = 0LL;
  v17.pUnkForRelease = 0LL;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &v17.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) == 0LL;
    pv = 0;
    v20 = 0;
    pv_4 = !v5;
    if ( IStream_Write(v17.pstm, &pv, 0x10u) >= 0 )
    {
      v21.tymed = 1;
      v21.hBitmap = 0LL;
      v21.pUnkForRelease = 0LL;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v21.hMetaFilePict, pv_4);
      if ( StreamOnHGlobal < 0 )
      {
LABEL_8:
        ReleaseStgMedium(&v17);
        return (unsigned int)StreamOnHGlobal;
      }
      v13 = 0LL;
      v15 = -1;
      DragImageBitsCF = _GetDragImageBitsCF();
      lpVtbl = a2->lpVtbl;
      v14 = 1;
      v16 = 1;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))lpVtbl->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &v21,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v21);
        goto LABEL_8;
      }
      IStream_Reset(v17.pstm);
      DragContentsCF = _GetDragContentsCF();
      v13 = 0LL;
      v15 = -1;
      DragImageBitsCF = DragContentsCF;
      v8 = a2->lpVtbl;
      v14 = 1;
      v16 = 4;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))v8->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &v17,
                          1LL);
    }
    if ( StreamOnHGlobal < 0 )
      goto LABEL_8;
    v9 = *((_DWORD *)this + 51);
    if ( v9 )
    {
      DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
      StreamOnHGlobal = DataObj_SetDWORDOpt(a2, DragSourceHelperFlagsCF, v9);
      if ( StreamOnHGlobal >= 0 )
        *((_DWORD *)this + 50) = *((_DWORD *)this + 51);
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
