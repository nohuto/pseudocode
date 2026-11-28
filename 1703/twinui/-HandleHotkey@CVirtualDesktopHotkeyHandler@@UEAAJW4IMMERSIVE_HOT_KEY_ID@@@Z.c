/*
 * XREFs of ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180485090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ @ 0x18048511C (-_AddDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ.c)
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z @ 0x180485210 (-_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z.c)
 *     ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ @ 0x180485358 (-_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler::HandleHotkey(
        CVirtualDesktopHotkeyHandler *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = ihkid - 39;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return 2147500033LL;
        v6 = CVirtualDesktopHotkeyHandler::_RemoveDesktop(this);
        if ( v6 < 0 )
        {
          v7 = 39;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v7,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
            v6);
        }
      }
      else
      {
        v6 = CVirtualDesktopHotkeyHandler::_AddDesktop(this);
        if ( v6 < 0 )
        {
          v7 = 37;
          goto LABEL_14;
        }
      }
    }
    else
    {
      v6 = CVirtualDesktopHotkeyHandler::_CycleInDirection(this, Left);
      if ( v6 < 0 )
      {
        v7 = 35;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v6 = CVirtualDesktopHotkeyHandler::_CycleInDirection(this, Margin1);
    if ( v6 < 0 )
    {
      v7 = 33;
      goto LABEL_14;
    }
  }
  return (unsigned int)v6;
}
