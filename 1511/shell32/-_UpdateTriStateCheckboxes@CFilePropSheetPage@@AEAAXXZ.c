/*
 * XREFs of ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x18035433C
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033BB8C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_UpdateTriStateCheckboxes(CFilePropSheetPage *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 454) == 2 && *((_DWORD *)this + 461) != 2 )
      SendDlgItemMessageW(v2, 13075, 0xF4u, 3uLL, 0LL);
    if ( *((_DWORD *)this + 455) == 2 && *((_DWORD *)this + 462) != 2 )
      SendDlgItemMessageW(*((HWND *)this + 2), 13076, 0xF4u, 3uLL, 0LL);
    if ( !*((_BYTE *)this + 554) && *((_DWORD *)this + 456) == 2 && *((_DWORD *)this + 463) != 2 )
      SendDlgItemMessageW(*((HWND *)this + 2), 13077, 0xF4u, 3uLL, 0LL);
  }
}
