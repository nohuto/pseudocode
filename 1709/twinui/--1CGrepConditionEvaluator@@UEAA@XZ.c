/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180348368
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x180348AB0 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18034C858 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     _GrepDoesItemMatchCondition_::_1_::dtor$0 @ 0x18034C9E9 (_GrepDoesItemMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  IFilter *pFilter; // rcx

  this->__vftable = (CGrepConditionEvaluator_vtbl *)CGrepConditionEvaluator::`vftable';
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqc);
  pFilter = this->_pFilter;
  this->_pFilter = 0LL;
  if ( pFilter )
    pFilter->Release(pFilter);
  CConditionEvaluator::~CConditionEvaluator(this);
}
