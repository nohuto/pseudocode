/*
 * XREFs of ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803532E8
 * Callers:
 *     ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803546A0 (-s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z @ 0x18035353C (-_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z.c)
 */

void __fastcall CFilePropSheetPage::_OnInitRecursivePrompt(CFilePropSheetPage *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CheckDlgButton(a2, 13165, 1u);
  if ( !CFilePropSheetPage::_SetAttributePromptText(this, a2, v5) )
    EndDialog(a2, 1LL);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 225) + 1168LL) != 0) + 28976, Buffer, 260);
  SetDlgItemTextW(a2, 13164, Buffer);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 225) + 1168LL) != 0) + 28980, Buffer, 260);
  SetDlgItemTextW(a2, 13163, Buffer);
  if ( *((_DWORD *)this + 454) != *((_DWORD *)this + 461)
    && *((_DWORD *)this + 455) == *((_DWORD *)this + 462)
    && *((_DWORD *)this + 456) == *((_DWORD *)this + 463)
    && *((_DWORD *)this + 457) == *((_DWORD *)this + 464)
    && *((_DWORD *)this + 458) == *((_DWORD *)this + 465)
    && *((_DWORD *)this + 459) == *((_DWORD *)this + 466)
    && !*(_DWORD *)(*((_QWORD *)this + 225) + 1168LL) )
  {
    DlgItem = GetDlgItem(a2, 13163);
    EnableWindow(DlgItem, 0);
  }
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 225) + 1168LL) != 0) + 28984, Buffer, 260);
  SetDlgItemTextW(a2, 13165, Buffer);
}
