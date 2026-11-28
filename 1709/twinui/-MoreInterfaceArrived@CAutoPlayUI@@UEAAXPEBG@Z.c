/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x1801B8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x1801BEF7C (-MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z.c)
 */

void __fastcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, const wchar_t *pszDevicePath)
{
  EnterCriticalSection(&this->_lockDlg);
  CAutoplayDialog::MoreInterfaceArrived(this->_pdlg, pszDevicePath);
  LeaveCriticalSection(&this->_lockDlg);
}
