/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18040DA58
 * Callers:
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040D700 (-OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804F0F78 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CInfoBar::_DoPopupMenu(CInfoBar *this)
{
  int ElementRootHWND; // esi
  LONG left; // edi
  LONG top; // r15d
  BOOL v5; // eax
  tagPOINT v6; // rcx
  UINT v7; // ebx
  int v8; // eax
  HWND v9; // r12
  unsigned int v10; // eax
  tagPOINT v12; // [rsp+30h] [rbp-40h]
  HWND hwnd; // [rsp+38h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  ElementRootHWND = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26), &hMenu) >= 0 )
  {
    ElementRootHWND = DUI_GetElementRootHWND(this, &hwnd);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = DUI_GetElementScreenBounds(this, (LPPOINT)&rc);
      if ( ElementRootHWND >= 0 )
      {
        left = rc.left;
        top = rc.top;
        v12 = *(tagPOINT *)&rc.left;
        if ( GetCursorPos(&Point) )
        {
          v5 = PtInRect(&rc, Point);
          v6 = v12;
          if ( v5 )
            v6 = Point;
          left = v6.x;
          top = v6.y;
        }
        v7 = 386;
        v8 = IsBiDiLocalizedSystemEx();
        v9 = hwnd;
        if ( v8 )
          v7 = 33154;
        v10 = TrackPopupMenuEx(hMenu, v7, left, top, hwnd, 0LL);
        if ( v10 )
          ElementRootHWND = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 26) + 48LL))(
                              *((_QWORD *)this + 26),
                              v9,
                              v10);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)ElementRootHWND;
}
