/*
 * XREFs of ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18034D4F0
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18034C858 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18034D2F0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall CGrepConditionEvaluator::Initialize(
        CGrepConditionEvaluator *this,
        const tagCONDITIONEVALINFO *pci,
        int fWantMatchProps)
{
  int v5; // esi

  v5 = CConditionEvaluator::Initialize(this, pci, fWantMatchProps);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)&this->_pqc, (IUnknown *)pci->pqc);
    this->_fShouldSearchGrepFullText = pci->fShouldSearchGrepFullText;
    this->_fGrepFullTextAllowedButTurnedOff = pci->fGrepFullTextAllowedButTurnedOff;
    this->_pConditionBitsetCache = pci->pConditionBitsetCache;
  }
  return (unsigned int)v5;
}
