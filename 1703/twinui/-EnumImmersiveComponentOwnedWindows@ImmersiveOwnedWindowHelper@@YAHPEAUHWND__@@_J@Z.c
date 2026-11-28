/*
 * XREFs of ?EnumImmersiveComponentOwnedWindows@ImmersiveOwnedWindowHelper@@YAHPEAUHWND__@@_J@Z @ 0x1804C7F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows(HWND hwnd, __int64 lParam)
{
  HWND v5; // rdi
  HWND Window; // rax
  HWND Ancestor; // rax

  if ( hwnd == *(HWND *)lParam )
  {
    SetLastError(0);
    return 0LL;
  }
  else
  {
    if ( GetPropW(hwnd, L"ImmersiveComponentOwnedWindow") == HANDLE_FLAG_INHERIT )
    {
      v5 = hwnd;
      do
      {
        Window = GetWindow(v5, 4u);
        Ancestor = GetAncestor(Window, 2u);
        v5 = Ancestor;
        if ( !Ancestor )
          break;
        if ( Ancestor == *(HWND *)lParam )
          goto LABEL_9;
      }
      while ( GetPropW(Ancestor, L"ImmersiveComponentOwnedWindow") != HANDLE_FLAG_INHERIT );
      if ( v5 != *(HWND *)lParam )
        return 1LL;
LABEL_9:
      SetWindowPos(
        hwnd,
        0LL,
        *(_DWORD *)(lParam + 8),
        *(_DWORD *)(lParam + 12),
        *(_DWORD *)(lParam + 16) - *(_DWORD *)(lParam + 8),
        *(_DWORD *)(lParam + 20) - *(_DWORD *)(lParam + 12),
        0x4014u);
    }
    return 1LL;
  }
}
