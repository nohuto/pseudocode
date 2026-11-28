/*
 * XREFs of TraceFilterEngineAllowedByRuleEx2 @ 0x1C019EF48
 * Callers:
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C019EFB8 (TraceFilterEngineEvaluateFilterExpression.c)
 * Callees:
 *     EvaluateBinaryRuleEx @ 0x1C019ECFC (EvaluateBinaryRuleEx.c)
 */

char __fastcall TraceFilterEngineAllowedByRuleEx2(
        unsigned __int8 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        bool *a4,
        __int64 a5)
{
  char v6; // r9
  __int64 v7; // rdi

  v6 = 1;
  if ( a4 )
    *a4 = 0;
  if ( a1 < 0x20u )
  {
    _mm_lfence();
    v7 = *(_QWORD *)(a5 + 8LL * a1);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 1) )
      {
        v6 = EvaluateBinaryRuleEx(*(_QWORD *)(a5 + 8LL * a1), a2, a3);
        if ( a4 )
          *a4 = *(char *)(v7 + 1) < 0;
      }
    }
  }
  return v6;
}
