/*
 * XREFs of ?SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1400509F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CentreWindow@@YAXPEAUHWND__@@@Z @ 0x1400508E4 (-CentreWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?SbLoadKeyFromDisk@@YAJXZ @ 0x140050C7C (-SbLoadKeyFromDisk@@YAJXZ.c)
 *     ?SbMessageBox@@YAXPEAUHWND__@@HHI@Z @ 0x140050D48 (-SbMessageBox@@YAXPEAUHWND__@@HHI@Z.c)
 */

INT_PTR __fastcall SbDiskDlg(HWND a1, int a2, __int16 a3)
{
  HWND v3; // rdi
  int v4; // edx
  INT_PTR v5; // rdx
  int KeyFromDisk; // eax
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // r9d
  HMODULE ModuleHandleW; // rax
  HWND DlgItem; // rax

  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    if ( !KeyDataDiskIcon )
    {
      ModuleHandleW = GetModuleHandleW(0LL);
      KeyDataDiskIcon = (WPARAM)LoadImageW(ModuleHandleW, (LPCWSTR)0x399, 1u, 64, 72, 0);
    }
    DlgItem = GetDlgItem(v3, 913);
    SendMessageW(DlgItem, 0x170u, KeyDataDiskIcon, 0LL);
    CentreWindow(v3);
    return 1LL;
  }
  if ( v4 != 1 )
    return 0LL;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v5 = 2LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  KeyFromDisk = SbLoadKeyFromDisk();
  a1 = v3;
  if ( KeyFromDisk < 0 )
  {
    SbMessageBox(v3, v7, v8, v9);
    return 1LL;
  }
  v5 = 1LL;
LABEL_6:
  EndDialog(a1, v5);
  return 1LL;
}
