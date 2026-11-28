/*
 * XREFs of sub_18003F3E0 @ 0x18003F3E0
 * Callers:
 *     sub_18003F330 @ 0x18003F330 (sub_18003F330.c)
 * Callees:
 *     <none>
 */

bool sub_18003F3E0()
{
  HWND ForegroundWindow; // rax

  ForegroundWindow = GetForegroundWindow();
  return GetPropW(ForegroundWindow, L"DesktopWindow") != 0LL;
}
