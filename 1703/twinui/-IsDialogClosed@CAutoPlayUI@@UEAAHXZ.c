/*
 * XREFs of ?IsDialogClosed@CAutoPlayUI@@UEAAHXZ @ 0x1801DA390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayUI::IsDialogClosed(CAutoPlayUI *this)
{
  CCritSec *p_lockDlg; // rbx
  CAutoPlayUI *v2; // rdi

  p_lockDlg = &this->_lockDlg;
  v2 = this;
  EnterCriticalSection(&this->_lockDlg);
  LODWORD(v2) = v2->_pdlg->_fActionInvoked;
  LeaveCriticalSection(p_lockDlg);
  return (unsigned int)v2;
}
