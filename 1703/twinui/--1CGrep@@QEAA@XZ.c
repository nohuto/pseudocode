/*
 * XREFs of ??1CGrep@@QEAA@XZ @ 0x18037CDC8
 * Callers:
 *     _CGrepConditionEvaluator::DoesContentMatchCondition_::_1_::dtor$0 @ 0x18037ECD2 (_CGrepConditionEvaluator--DoesContentMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CGrep::~CGrep(CGrep *this)
{
  this->_pFilter->Release(this->_pFilter);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqc);
  LocalFree(this->_pszChunkBuffer);
  LocalFree(this->_pszPreviousChunkBuffer);
}
