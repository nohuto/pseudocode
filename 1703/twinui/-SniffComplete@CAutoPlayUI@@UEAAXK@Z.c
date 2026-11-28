/*
 * XREFs of ?SniffComplete@CAutoPlayUI@@UEAAXK@Z @ 0x1801DA830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::SniffComplete(CAutoPlayUI *this, unsigned int dwContentTypeFinal)
{
  CAutoplayDialog *pdlg; // rsi
  HWND hwndFrame; // rcx

  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  if ( !WaitForSingleObject(pdlg->_hevtDialogInitialized, 0x1388u) )
  {
    hwndFrame = pdlg->_hwndFrame;
    if ( hwndFrame )
      PostMessageW(hwndFrame, 0x402u, 0LL, dwContentTypeFinal);
  }
  SetEvent(this->_hevtSniffComplete);
  LeaveCriticalSection(&this->_lockDlg);
}
