/*
 * XREFs of ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803108B8
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7890 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7A28 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_UpdateTriStateCheckboxes(CFilePropSheetPage *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 326) == 2 && *((_DWORD *)this + 333) != 2 )
      SendDlgItemMessageW(v2, 13075, 0xF4u, 3uLL, 0LL);
    if ( *((_DWORD *)this + 327) == 2 && *((_DWORD *)this + 334) != 2 )
      SendDlgItemMessageW(*((HWND *)this + 2), 13076, 0xF4u, 3uLL, 0LL);
    if ( !*((_BYTE *)this + 42) && *((_DWORD *)this + 328) == 2 && *((_DWORD *)this + 335) != 2 )
      SendDlgItemMessageW(*((HWND *)this + 2), 13077, 0xF4u, 3uLL, 0LL);
  }
}
