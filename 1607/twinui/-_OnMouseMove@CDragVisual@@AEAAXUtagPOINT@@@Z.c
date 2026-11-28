/*
 * XREFs of ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18055FB5C
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18055F7AC (-_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18055FA40 (-_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18055FFB0 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18056003C (-_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnMouseMove(CDragVisual *this, struct tagPOINT a2)
{
  bool v4; // zf
  bool v5; // r15
  char v6; // r14
  LONG *v7; // rdx
  LONG v8; // ecx
  int v9; // edi
  int SystemMetrics; // eax
  int started; // eax
  __int64 v12; // rcx
  struct tagPOINT v13; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)&rc.left = this;
  v13 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&rc.left);
  if ( v13 == *(_QWORD *)((char *)this + 284) )
    goto LABEL_21;
  v4 = *((_BYTE *)this + 316) == 0;
  *(struct tagPOINT *)((char *)this + 284) = a2;
  v5 = v4;
  if ( GetCapture() == *((HWND *)this + 18) )
  {
    v6 = 1;
    if ( *((_BYTE *)this + 316) )
      goto LABEL_10;
    if ( Geometry::CRect::Contains((CDragVisual *)((char *)this + 232), (const struct tagPOINT *)((char *)this + 292)) )
    {
      v8 = *((_DWORD *)this + 74);
      rc.left = *v7;
      rc.right = rc.left + 1;
      rc.top = v8;
      rc.bottom = v8 + 1;
      v9 = 2 * GetSystemMetrics(69);
      SystemMetrics = GetSystemMetrics(68);
      InflateRect(&rc, 2 * SystemMetrics, v9);
      if ( !Geometry::CRect::Contains((Geometry::CRect *)&rc, &v13) )
        *((_BYTE *)this + 316) = 1;
    }
  }
  else
  {
    v6 = 0;
    if ( *((_DWORD *)this + 35) == 6 )
      CDragVisual::_OnMouseHover(this, a2);
  }
  if ( *((_BYTE *)this + 316) )
  {
LABEL_10:
    if ( v5 )
      started = CDragVisual::_OnStartDrag(this, 0, a2);
    else
      started = CDragVisual::_OnContinueDrag(this, 0, a2);
    if ( started < 0 && *((_QWORD *)this + 18) && v6 )
      ReleaseCapture();
    goto LABEL_21;
  }
  if ( v6 )
    CDragVisual::_OnPressDown(this, a2);
  v12 = *((_QWORD *)this + 11);
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, *(_QWORD *)((char *)this + 284));
LABEL_21:
  if ( this )
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)this + 16LL))(this);
}
