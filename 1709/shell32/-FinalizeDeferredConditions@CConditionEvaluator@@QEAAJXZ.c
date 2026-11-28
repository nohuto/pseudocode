/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E2D54
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E37A0 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180208310 (-DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019FF64 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x1801EAA88 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1801EDCD4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  _DWORD *v4; // rax
  struct ICondition *Ptr; // rsi
  BOOL v6; // ebx
  int v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+24h] [rbp-4Ch] BYREF
  enum tagCONDITION_OPERATION v10; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey v12; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 10);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( i >= (int)v4 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &v8);
    if ( EvalState >= 0 && !v8 )
    {
      EvalState = SHGetComparisonInfo(Ptr, &v12, &v10, &pvar);
      if ( EvalState >= 0 )
      {
        v6 = pvar.vt <= 1u;
        if ( ((v10 - 2) & 0xFFFFFFF7) == 0 )
          v6 = pvar.vt > 1u;
        if ( (int)GetEvalStateEx(Ptr, L"Negate", &v9) >= 0 && v9 == 1 )
          v6 = !v6;
        EvalState = SetEvalStateEx(Ptr, L"ES", 2 - (unsigned int)v6);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)EvalState;
}
