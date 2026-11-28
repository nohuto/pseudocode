/*
 * XREFs of ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18035CA48
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180358F90 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180359018 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18035D114 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_OnInitDlg(HWND *this, HWND hDlg)
{
  HMENU SystemMenu; // rax

  ShowWindow(hDlg, 0);
  if ( (int)CProgressDialogUI::_Setup((CProgressDialogUI *)this, hDlg) < 0 )
  {
    CProgressDialogUI::EndDialog((CProgressDialogUI *)this);
  }
  else
  {
    SendMessageW(this[35], 0x401u, 0LL, 65536000LL);
    if ( ((_BYTE)this[31][29] & 9) != 0 )
      SHSetWindowBits(hDlg, 4294967280LL, 0x20000LL, 0LL);
    if ( !*((_DWORD *)this + 92) )
    {
      SystemMenu = GetSystemMenu(hDlg, 0);
      if ( SystemMenu )
        EnableMenuItem(SystemMenu, 0xF060u, 1u);
    }
    *((_DWORD *)this + 98) = 1;
  }
  return 0LL;
}
