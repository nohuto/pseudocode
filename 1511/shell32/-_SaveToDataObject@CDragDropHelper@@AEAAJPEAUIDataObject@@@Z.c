/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DC70
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800D9C0C (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x180267D10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802677DC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802695E0 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x18026960C (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180269690 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180269E2C (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  HRESULT StreamOnHGlobal; // ebx
  BOOL v5; // ecx
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *v8; // rax
  unsigned int v9; // esi
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 DragImageBitsCF; // [rsp+20h] [rbp-29h] BYREF
  __int64 v13; // [rsp+28h] [rbp-21h]
  int v14; // [rsp+30h] [rbp-19h]
  int v15; // [rsp+34h] [rbp-15h]
  int v16; // [rsp+38h] [rbp-11h]
  STGMEDIUM v17; // [rsp+40h] [rbp-9h] BYREF
  STGMEDIUM v18; // [rsp+58h] [rbp+Fh] BYREF
  __int128 pv; // [rsp+70h] [rbp+27h] BYREF

  v17.tymed = 4;
  v17.hBitmap = 0LL;
  v17.pUnkForRelease = 0LL;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &v17.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) != 0LL;
    pv = 0LL;
    DWORD1(pv) = v5;
    if ( IStream_Write(v17.pstm, &pv, 0x10u) >= 0 )
    {
      v18.tymed = 1;
      v18.hBitmap = 0LL;
      v18.pUnkForRelease = 0LL;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v18.hMetaFilePict, SDWORD1(pv));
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
                          &v18,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v18);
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
