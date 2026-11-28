/*
 * XREFs of ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198CA4
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800C0AD8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180216450 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802181C4 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x1802181EC (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x180218690 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_LoadFromDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int LayeredBitmapBits; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned __int16 DragImageBitsCF; // ax
  struct IDataObjectVtbl *v7; // rax
  STGMEDIUM v9; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 DragContentsCF; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h]
  int v12; // [rsp+48h] [rbp-21h]
  int v13; // [rsp+4Ch] [rbp-1Dh]
  int v14; // [rsp+50h] [rbp-19h]
  unsigned __int16 v15; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+6Ch] [rbp+3h]
  int v19; // [rsp+70h] [rbp+7h]
  STGMEDIUM v20; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp+27h] BYREF
  int v22; // [rsp+94h] [rbp+2Bh]

  LayeredBitmapBits = 0;
  if ( a2 )
  {
    v11 = 0LL;
    v13 = -1;
    v9.tymed = 0;
    DragContentsCF = _GetDragContentsCF();
    v9.hBitmap = 0LL;
    v9.pUnkForRelease = 0LL;
    lpVtbl = a2->lpVtbl;
    v12 = 1;
    v14 = 4;
    LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
                          a2,
                          &DragContentsCF,
                          &v9);
    if ( LayeredBitmapBits >= 0 )
    {
      if ( v9.hBitmap )
      {
        IStream_Reset(v9.pstm);
        if ( IStream_Read(v9.pstm, pv, 0x10u) >= 0 )
        {
          DragImageBitsCF = _GetDragImageBitsCF();
          v16 = 0LL;
          v18 = -1;
          v15 = DragImageBitsCF;
          v7 = a2->lpVtbl;
          v17 = 1;
          v19 = 1;
          LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))v7->GetData)(
                                a2,
                                &v15,
                                &v20);
          if ( LayeredBitmapBits >= 0 )
          {
            LayeredBitmapBits = CDragDropHelper::_LoadLayeredBitmapBits(this, v20.hBitmap, v22);
            ReleaseStgMedium(&v20);
          }
        }
        IStream_Reset(v9.pstm);
      }
      else
      {
        LayeredBitmapBits = -2147467259;
      }
      ReleaseStgMedium(&v9);
    }
  }
  return (unsigned int)LayeredBitmapBits;
}
