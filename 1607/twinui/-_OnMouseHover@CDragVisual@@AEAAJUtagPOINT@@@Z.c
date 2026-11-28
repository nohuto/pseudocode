/*
 * XREFs of ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18055FA40
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18055FB5C (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1803FAAB8 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x1805602D8 (-_TrackMouseLeave@CDragVisual@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDragVisual::_OnMouseHover(CDragVisual *this, struct tagPOINT a2)
{
  unsigned int v2; // edi
  LONG v4; // eax
  LONG v5; // ecx
  __int64 v6; // r9
  struct tagPOINT v8; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v8 = a2;
  if ( !*((_BYTE *)this + 267) )
  {
    *(struct tagPOINT *)&rc.left = a2;
    *((struct tagPOINT *)this + 22) = a2;
    *((_BYTE *)this + 267) = 1;
  }
  if ( !*((_BYTE *)this + 268) )
  {
    v4 = *((_DWORD *)this + 44);
    v5 = *((_DWORD *)this + 45);
    rc.left = v4;
    rc.right = v4 + 1;
    rc.top = v5;
    rc.bottom = v5 + 1;
    InflateRect(&rc, 3, 3);
    if ( !Geometry::CRect::Contains((Geometry::CRect *)&rc, &v8) )
      *((_BYTE *)this + 268) = 1;
  }
  if ( !*((_BYTE *)this + 318) && !*((_DWORD *)this + 80) && *((_BYTE *)this + 268) )
  {
    CDragVisual::_TrackMouseLeave(this, 1);
    Geometry::CPoint::ClientToScreen((tagPOINT *)&rc, *((HWND *)this + 18), (LONG *)&v8);
    LOBYTE(v6) = 1;
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, tagRECT *, __int64))(**((_QWORD **)this + 16) + 64LL))(
             *((_QWORD *)this + 16),
             1LL,
             &rc,
             v6);
  }
  return v2;
}
