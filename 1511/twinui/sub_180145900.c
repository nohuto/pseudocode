/*
 * XREFs of sub_180145900 @ 0x180145900
 * Callers:
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     sub_1800F6E70 @ 0x1800F6E70 (sub_1800F6E70.c)
 *     sub_180494B00 @ 0x180494B00 (sub_180494B00.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180145900(HWND hWnd, HWND a2)
{
  char v4; // bl
  DWORD WindowThreadProcessId; // edi

  v4 = 0;
  if ( !(unsigned int)SHIsChildOrSelf() )
    return 1;
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
  if ( WindowThreadProcessId )
    return WindowThreadProcessId == GetWindowThreadProcessId(a2, 0LL);
  return v4;
}
