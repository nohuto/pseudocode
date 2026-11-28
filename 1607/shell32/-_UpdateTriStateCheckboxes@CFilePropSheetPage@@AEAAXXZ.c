/*
 * XREFs of ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803A8258
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038FEBC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390064 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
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
