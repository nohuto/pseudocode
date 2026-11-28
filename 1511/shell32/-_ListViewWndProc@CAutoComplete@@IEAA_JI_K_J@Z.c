/*
 * XREFs of ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180136C9C
 * Callers:
 *     ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180136C20 (-s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LONG_PTR __fastcall CAutoComplete::_ListViewWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR v9; // r8
  HWND v10; // rcx
  POINT pt; // [rsp+30h] [rbp-48h]
  tagRECT Rect; // [rsp+38h] [rbp-40h] BYREF

  switch ( a2 )
  {
    case 2u:
      RemovePropW(*((HWND *)this + 160), L"CAutoComplete_This");
      v9 = *((_QWORD *)this + 145);
      if ( v9 )
      {
        SetWindowLongPtrW(*((HWND *)this + 160), -4, v9);
        CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), 2u, a3, a4);
        *((_QWORD *)this + 145) = 0LL;
      }
      return 0LL;
    case 0x3Du:
      if ( (_DWORD)a4 != -4 )
        return CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
      if ( CreateStdAccessibleObject(
             *((HWND *)this + 160),
             -4,
             &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
             (void **)this + 5) < 0 )
        return CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
      return LresultFromObject(&IID_IAccessible, a3, (LPUNKNOWN)this + 4);
    case 0x84u:
      v10 = (HWND)*((_QWORD *)this + 162);
      pt.x = (__int16)a4;
      pt.y = SWORD1(a4);
      if ( !v10 )
        return CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
      GetWindowRect(v10, &Rect);
      if ( !PtInRect(&Rect, pt) )
        return CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
      return -1LL;
    default:
      if ( a2 > 0x200 && (a2 <= 0x202 || a2 > 0x203 && (a2 <= 0x205 || a2 - 519 <= 1)) )
      {
        *((_DWORD *)this + 340) = 1;
        CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
        *((_DWORD *)this + 340) = 0;
        return 0LL;
      }
      return CallWindowProcW(*((WNDPROC *)this + 145), *((HWND *)this + 160), a2, a3, a4);
  }
}
