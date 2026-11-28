/*
 * XREFs of ?ProgressDialogProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802E93D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ProgressDialogProc(HWND a1, int a2)
{
  HCURSOR CursorW; // rax

  if ( a2 != 32 )
    return a2 == 272;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  SetCursor(CursorW);
  return 1LL;
}
