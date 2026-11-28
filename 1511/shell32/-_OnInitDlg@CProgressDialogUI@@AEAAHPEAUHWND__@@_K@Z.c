/*
 * XREFs of ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180031C78
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180031000 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180031CFC (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18003215C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_OnInitDlg(HWND *this, HWND a2)
{
  HMENU SystemMenu; // rax

  ShowWindow(a2, 0);
  if ( (int)CProgressDialogUI::_Setup((CProgressDialogUI *)this, a2) < 0 )
  {
    CProgressDialogUI::EndDialog((CProgressDialogUI *)this);
  }
  else
  {
    SendMessageW(this[35], 0x401u, 0LL, 65536000LL);
    if ( ((_BYTE)this[31][29] & 9) != 0 )
      SHSetWindowBits(a2, 4294967280LL, 0x20000LL, 0LL);
    if ( !*((_DWORD *)this + 92) )
    {
      SystemMenu = GetSystemMenu(a2, 0);
      if ( SystemMenu )
        EnableMenuItem(SystemMenu, 0xF060u, 1u);
    }
    *((_DWORD *)this + 98) = 1;
  }
  return 0LL;
}
