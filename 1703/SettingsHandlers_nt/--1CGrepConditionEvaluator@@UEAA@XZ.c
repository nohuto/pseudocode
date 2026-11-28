/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18022A980
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x18022AC20 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18022D8E4 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801D3BAC (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IQueryContinue>((__int64 *)this + 23);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CConditionEvaluator::~CConditionEvaluator(this);
}
