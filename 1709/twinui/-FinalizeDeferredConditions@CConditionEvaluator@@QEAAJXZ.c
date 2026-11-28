/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18034A760
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18034C858 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B71D0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18034FF4C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x1803544BC (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1803546A4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  _DPA *m_hdpa; // rax
  ICondition *Ptr; // rsi
  BOOL v6; // ebx
  TRIBIT tb; // [rsp+20h] [rbp-50h] BYREF
  tagCONDITION_OPERATION operation; // [rsp+24h] [rbp-4Ch] BYREF
  TRIBIT tbNegate; // [rsp+28h] [rbp-48h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+30h] [rbp-40h] BYREF
  _tagpropertykey pkeyCondition; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    m_hdpa = this->_dpaDeferredConditions.m_hdpa;
    if ( m_hdpa )
      LODWORD(m_hdpa) = m_hdpa->cp;
    if ( i >= (int)m_hdpa || EvalState < 0 )
      break;
    Ptr = (ICondition *)g_pfn_DPA_GetPtr(this->_dpaDeferredConditions.m_hdpa, i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &tb);
    if ( EvalState >= 0 && tb == TRIBIT_UNDEFINED )
    {
      EvalState = SHGetComparisonInfo(Ptr, &pkeyCondition, &operation, &propvarFilter);
      if ( EvalState >= 0 )
      {
        v6 = propvarFilter.vt <= 1u;
        if ( ((operation - 2) & 0xFFFFFFF7) == 0 )
          v6 = propvarFilter.vt > 1u;
        if ( GetEvalStateEx(Ptr, L"Negate", &tbNegate) >= 0 && tbNegate == TRIBIT_TRUE )
          v6 = !v6;
        EvalState = SetEvalStateEx(Ptr, L"ES", (TRIBIT)(2 - v6));
        PropVariantClear(&propvarFilter);
      }
    }
  }
  return (unsigned int)EvalState;
}
