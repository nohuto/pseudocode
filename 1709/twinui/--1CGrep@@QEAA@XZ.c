/*
 * XREFs of ??1CGrep@@QEAA@XZ @ 0x180348324
 * Callers:
 *     _CGrepConditionEvaluator::DoesContentMatchCondition_::_1_::dtor$0 @ 0x180349FE6 (_CGrepConditionEvaluator--DoesContentMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CGrep::~CGrep(CGrep *this)
{
  this->_pFilter->Release(this->_pFilter);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqc);
  LocalFree(this->_pszChunkBuffer);
  LocalFree(this->_pszPreviousChunkBuffer);
}
