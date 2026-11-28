/*
 * XREFs of ?SetSelection@CWRLExecuteCommandBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801FB4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::SetSelection(CWRLExecuteCommandBase *this, IShellItemArray *psia)
{
  IUnknown_Set(&this->_paeAssoc, psia);
  return 0LL;
}
