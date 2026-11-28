/*
 * XREFs of ?IsWindowRelatedForFullscreen@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@0@Z @ 0x180396470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowRelatedForFullscreen(
        RudeWindowWin32Functions *this,
        HWND hwndOwner,
        HWND hwndOwnee)
{
  char v5; // bl
  DWORD WindowThreadProcessId; // edi

  v5 = 0;
  if ( !(unsigned int)SHIsChildOrSelf(hwndOwner, hwndOwnee) )
    return 1;
  WindowThreadProcessId = GetWindowThreadProcessId(hwndOwner, 0LL);
  if ( WindowThreadProcessId )
    return WindowThreadProcessId == GetWindowThreadProcessId(hwndOwnee, 0LL);
  return v5;
}
