/*
 * XREFs of ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18039BCBC
 * Callers:
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x1803A8470 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038FEBC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  HWND v2; // r8

  if ( memcmp_0((char *)this + 1816, (char *)this + 1844, 0x1CuLL) )
  {
    if ( *((_DWORD *)this + 453) )
    {
      v2 = (HWND)*((_QWORD *)this + 2);
      if ( !v2 )
        v2 = (HWND)*((_QWORD *)this + 235);
      if ( !(unsigned int)SHFusionDialogBoxParam(
                            g_hinst,
                            (LPCWSTR)0x420,
                            v2,
                            (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                            (LPARAM)this) )
        goto LABEL_7;
    }
    if ( (unsigned int)CFilePropSheetPage::ApplyMultipleFileAttributes(this) )
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    else
LABEL_7:
      SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
  }
  SetEvent(*((HANDLE *)this + 236));
  return 1LL;
}
