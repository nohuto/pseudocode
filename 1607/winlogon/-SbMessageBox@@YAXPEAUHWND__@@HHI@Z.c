/*
 * XREFs of ?SbMessageBox@@YAXPEAUHWND__@@HHI@Z @ 0x14004B270
 * Callers:
 *     ?SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x14004AF60 (-SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

void __fastcall SbMessageBox(HWND hWnd)
{
  HMODULE ModuleHandleW; // rax
  HMODULE v3; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Text[264]; // [rsp+230h] [rbp-228h] BYREF

  ModuleHandleW = GetModuleHandleW(0LL);
  LoadStringW(ModuleHandleW, 0x605u, Buffer, 260);
  v3 = GetModuleHandleW(0LL);
  LoadStringW(v3, 0x604u, Text, 260);
  MessageBoxW(hWnd, Text, Buffer, 0x10u);
}
