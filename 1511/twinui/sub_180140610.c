/*
 * XREFs of sub_180140610 @ 0x180140610
 * Callers:
 *     sub_1800F6F70 @ 0x1800F6F70 (sub_1800F6F70.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180140610(HWND hWnd)
{
  char v2; // di
  HWND ForegroundWindow; // rsi
  DWORD WindowThreadProcessId; // ebx

  v2 = 0;
  ForegroundWindow = GetForegroundWindow();
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
  if ( WindowThreadProcessId == GetWindowThreadProcessId(ForegroundWindow, 0LL) )
    return 1;
  do
  {
    if ( !ForegroundWindow )
      break;
    if ( ForegroundWindow == hWnd )
      v2 = 1;
    ForegroundWindow = GetParent(ForegroundWindow);
  }
  while ( !v2 );
  return v2;
}
