/*
 * XREFs of ?SetChkDskCompleted@CAutoPlayUI@@UEAAXXZ @ 0x1801DA7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::SetChkDskCompleted(CAutoPlayUI *this)
{
  char *hevtChkDskFinished; // rcx

  EnterCriticalSection(&this->_lockDlg);
  hevtChkDskFinished = (char *)this->_hevtChkDskFinished;
  if ( (unsigned __int64)(hevtChkDskFinished - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(hevtChkDskFinished);
  this->_fPromptingForChkDsk = 0;
  LeaveCriticalSection(&this->_lockDlg);
}
