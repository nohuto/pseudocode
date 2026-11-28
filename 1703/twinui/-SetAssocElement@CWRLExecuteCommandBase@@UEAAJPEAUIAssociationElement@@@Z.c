/*
 * XREFs of ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801FB440
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::SetAssocElement(CWRLExecuteCommandBase *this, IAssociationElement *pae)
{
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_paeAssoc);
  IUnknown_Set((IUnknown **)&this->_pszDirectory, pae);
  return 0LL;
}
