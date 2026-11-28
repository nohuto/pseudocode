/*
 * XREFs of ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x18053E600
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18053EC60 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z @ 0x18053E1F0 (-_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z.c)
 */

_BOOL8 __fastcall CMenuDeskBar::_IsMyParent(CMenuDeskBar *this, HWND a2)
{
  BOOL v2; // ebp
  IUnknown *v4; // rsi
  CMenuDeskBar *v5; // rcx
  struct IMenuPopup *MenuBarParent; // rdi
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 22);
    if ( v4 )
    {
      ((void (__fastcall *)(_QWORD))v4->lpVtbl->AddRef)(*((_QWORD *)this + 22));
      do
      {
        if ( v2 )
          break;
        if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
          break;
        v2 = phwnd == a2;
        MenuBarParent = CMenuDeskBar::_GetMenuBarParent(v5, v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = (IUnknown *)MenuBarParent;
      }
      while ( MenuBarParent );
    }
  }
  return v2;
}
