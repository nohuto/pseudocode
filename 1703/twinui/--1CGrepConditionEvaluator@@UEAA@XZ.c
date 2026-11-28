/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18037CE0C
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x18037D4D0 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180381550 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     _GrepDoesItemMatchCondition_::_1_::dtor$0 @ 0x1803816E1 (_GrepDoesItemMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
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
