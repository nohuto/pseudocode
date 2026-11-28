/*
 * XREFs of ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238878
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802383F0 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18018FEDC (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802381F4 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238790 (-_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238804 (-_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238CF0 (-_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238E08 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180238EB4 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 */

void __fastcall CFolderCustomize::_InitDialog(LPCITEMIDLIST *this, HWND a2)
{
  HWND DlgItem; // rsi
  HWND v5; // rax
  HWND v6; // rdx
  CFolderCustomize *v7; // rcx
  CFolderCustomize *v8; // rcx

  DlgItem = GetDlgItem(a2, 14176);
  if ( DlgItem )
  {
    v5 = GetDlgItem(a2, 14176);
    CFolderCustomize::_FillTemplateComboBox(this, v5);
    EnableWindow(DlgItem, 1);
    if ( (unsigned int)CFolderCustomize::_ShouldEnableChangeOfThumbnail((CFolderCustomize *)this) )
      CFolderCustomize::_SetThumbnail((CFolderCustomize *)this, v6);
    else
      CFolderCustomize::_HideThumbnailSection(v7, a2);
    if ( this[7]
      || (SHGetUIObjectFromFullPIDL(this[3], 0LL, (__int64)&GUID_7e23d323_36d6_4eb2_a654_387832868ea3, this + 7), this[7]) )
    {
      CFolderCustomize::_CreateFolderIcon(this, a2);
    }
    else
    {
      CFolderCustomize::_HideIconSection(v8, a2);
    }
    CFolderCustomize::_SetRecurseBox((CFolderCustomize *)this, a2);
  }
}
