/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x1801DA580
 * Callers:
 *     <none>
 * Callees:
 *     ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x1801E005C (-MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z.c)
 */

void __fastcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, const wchar_t *pszDevicePath)
{
  EnterCriticalSection(&this->_lockDlg);
  CAutoplayDialog::MoreInterfaceArrived(this->_pdlg, pszDevicePath);
  LeaveCriticalSection(&this->_lockDlg);
}
