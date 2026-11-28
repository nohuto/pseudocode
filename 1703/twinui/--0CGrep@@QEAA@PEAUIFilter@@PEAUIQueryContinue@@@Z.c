/*
 * XREFs of ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x18037C3B8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037EA7C (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGrep::CGrep(CGrep *this, IFilter *pFilter, IQueryContinue *pqc)
{
  IQueryContinue *v4; // rcx

  this->_cchMaxFilter = 0LL;
  this->_pszChunkBuffer = 0LL;
  this->_cchChunkBufferLength = 0LL;
  this->_cchChunkBufferCapacity = 0LL;
  this->_pszPreviousChunkBuffer = 0LL;
  this->_cchPreviousChunkBufferLength = 0LL;
  this->_pFilter = pFilter;
  this->_pqc = pqc;
  this->_fFirstChunk = 1;
  pFilter->AddRef(pFilter);
  v4 = this->_pqc;
  if ( v4 )
    v4->AddRef(v4);
}
