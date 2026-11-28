/*
 * XREFs of ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180310B00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180302AF4 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180303EC8 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_MulPropSheet_ApplySingleThread_Start);
  CFilePropSheetPage::_ApplySingleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_MulPropSheet_ApplySingleThread_Stop);
  return 0LL;
}
