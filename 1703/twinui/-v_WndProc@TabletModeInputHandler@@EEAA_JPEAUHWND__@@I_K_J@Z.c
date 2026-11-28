/*
 * XREFs of ?v_WndProc@TabletModeInputHandler@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180337B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall TabletModeInputHandler::v_WndProc(
        TabletModeInputHandler *this,
        HWND__ *__formal,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbx
  CWRLImpWndProc<TabletModeInputHandler>_vtbl *v7; // rcx
  char v10; // bp
  Geometry::CPoint point; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v7 = this->CWRLImpWndProc<TabletModeInputHandler>::__vftable;
  v10 = 0;
  if ( v7 )
  {
    point.x = (__int16)lParam;
    point.y = SWORD1(lParam);
    switch ( message )
    {
      case 0x100u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, _QWORD))v7->v_WndProc + 7))(
          v7,
          (unsigned int)wParam);
        break;
      case 0x101u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, _QWORD))v7->v_WndProc + 8))(
          v7,
          (unsigned int)wParam);
        return DefWindowProcW(*(HWND *)&this->gap8, message, wParam, lParam);
      case 0x200u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, _QWORD, Geometry::CPoint *))v7->v_WndProc
         + 4))(
          v7,
          0LL,
          &point);
        return v5;
      case 0x201u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, _QWORD, Geometry::CPoint *))v7->v_WndProc
         + 3))(
          v7,
          0LL,
          &point);
        return v5;
      case 0x202u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, _QWORD, Geometry::CPoint *))v7->v_WndProc
         + 5))(
          v7,
          0LL,
          &point);
        return v5;
      case 0x215u:
        (*((void (__fastcall **)(CWRLImpWndProc<TabletModeInputHandler>_vtbl *, HWND__ *))v7->v_WndProc + 9))(
          v7,
          __formal);
        v10 = 1;
        break;
    }
  }
  if ( !v10 )
    return DefWindowProcW(*(HWND *)&this->gap8, message, wParam, lParam);
  return v5;
}
