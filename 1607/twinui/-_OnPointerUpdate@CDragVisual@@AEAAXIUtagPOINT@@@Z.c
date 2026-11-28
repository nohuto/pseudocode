/*
 * XREFs of ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x18055FE64
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z @ 0x18055D0C8 (-CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z.c)
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18055F7AC (-_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z @ 0x18055FD2C (-_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18055FFB0 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18056003C (-_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnPointerUpdate(CDragVisual *this, UINT32 a2, struct tagPOINT a3)
{
  int v3; // eax
  char v6; // si
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  int started; // eax
  struct tagRECT v10; // [rsp+20h] [rbp-29h] BYREF
  POINTER_INFO pointerInfo; // [rsp+30h] [rbp-19h] BYREF
  struct tagPOINT v12; // [rsp+C0h] [rbp+77h]

  v12 = a3;
  v3 = *((_DWORD *)this + 80);
  if ( v3 && v3 == a2 )
  {
    if ( *((_BYTE *)this + 317) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      if ( GetPointerInfo(a2, &pointerInfo)
        && (pointerInfo.ptHimetricLocation.x != *((_DWORD *)this + 75)
         || pointerInfo.ptHimetricLocation.y != *((_DWORD *)this + 76))
        && Geometry::CRect::Contains((CDragVisual *)((char *)this + 232), (const struct tagPOINT *)((char *)this + 292)) )
      {
        *(_QWORD *)&v10.left = 0LL;
        *(_QWORD *)&v10.right = 0LL;
        *(_QWORD *)((char *)this + 300) = __PAIR64__(v7, v8);
        CalcTouchDragRect((const struct tagPOINT *)((char *)this + 308), &v10);
        if ( !Geometry::CRect::Contains((Geometry::CRect *)&v10, &pointerInfo.ptHimetricLocation) )
          *((_BYTE *)this + 317) = 1;
      }
      a3 = v12;
    }
    if ( *((_BYTE *)this + 317) )
    {
      if ( v6 || *(_QWORD *)((char *)this + 284) != __PAIR64__(v12.y, a3.x) )
      {
        *(struct tagPOINT *)((char *)this + 284) = a3;
        if ( v6 )
          started = CDragVisual::_OnStartDrag(this, a2, a3);
        else
          started = CDragVisual::_OnContinueDrag(this, a2, a3);
        if ( started < 0 )
          CDragVisual::_OnPointerCaptureChanged(this, a2);
      }
    }
    else
    {
      CDragVisual::_OnPressDown(this, a3);
    }
  }
}
