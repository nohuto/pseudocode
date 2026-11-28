/*
 * XREFs of ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DB1C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800D9C0C (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802678B0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802695E0 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x18026960C (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x180269AE8 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_LoadFromDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int LayeredBitmapBits; // ebx
  unsigned __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned __int16 DragImageBitsCF; // ax
  struct IDataObjectVtbl *v8; // rax
  STGMEDIUM v10; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  int v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  int v15; // [rsp+50h] [rbp-19h]
  unsigned __int16 v16; // [rsp+58h] [rbp-11h] BYREF
  __int64 v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  int v20; // [rsp+70h] [rbp+7h]
  STGMEDIUM v21; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp+27h] BYREF
  int v23; // [rsp+94h] [rbp+2Bh]

  LayeredBitmapBits = 0;
  if ( a2 )
  {
    DragContentsCF = _GetDragContentsCF();
    v17 = 0LL;
    v10.tymed = 0;
    v19 = -1;
    v16 = DragContentsCF;
    v10.hBitmap = 0LL;
    v10.pUnkForRelease = 0LL;
    lpVtbl = a2->lpVtbl;
    v18 = 1;
    v20 = 4;
    LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
                          a2,
                          &v16,
                          &v10);
    if ( LayeredBitmapBits >= 0 )
    {
      if ( v10.hBitmap )
      {
        IStream_Reset(v10.pstm);
        if ( IStream_Read(v10.pstm, pv, 0x10u) >= 0 )
        {
          DragImageBitsCF = _GetDragImageBitsCF();
          v12 = 0LL;
          v14 = -1;
          v11 = DragImageBitsCF;
          v8 = a2->lpVtbl;
          v13 = 1;
          v15 = 1;
          LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))v8->GetData)(
                                a2,
                                &v11,
                                &v21);
          if ( LayeredBitmapBits >= 0 )
          {
            LayeredBitmapBits = CDragDropHelper::_LoadLayeredBitmapBits(this, v21.hBitmap, v23);
            ReleaseStgMedium(&v21);
          }
        }
        IStream_Reset(v10.pstm);
      }
      else
      {
        LayeredBitmapBits = -2147467259;
      }
      ReleaseStgMedium(&v10);
    }
  }
  return (unsigned int)LayeredBitmapBits;
}
