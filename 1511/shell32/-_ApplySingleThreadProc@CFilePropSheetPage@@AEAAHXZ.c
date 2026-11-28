/*
 * XREFs of ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180347DD8
 * Callers:
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x1803545C0 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033BB8C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180354064 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  HWND v2; // r8

  if ( !*((_DWORD *)this + 424) && memcmp_0((char *)this + 1816, (char *)this + 1844, 0x1CuLL) )
  {
    if ( *((_DWORD *)this + 453) && !PathIsDirectoryEmptyW((LPCWSTR)this + 12) )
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
        goto LABEL_9;
    }
    if ( (unsigned int)CFilePropSheetPage::ApplySingleFileAttributes(this) )
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    else
LABEL_9:
      SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
  }
  SetEvent(*((HANDLE *)this + 236));
  return 1LL;
}
