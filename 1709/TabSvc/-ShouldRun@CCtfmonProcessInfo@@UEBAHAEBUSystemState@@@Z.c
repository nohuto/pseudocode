/*
 * XREFs of ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180007760
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180008C90 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180007B08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 */

__int64 __fastcall CCtfmonProcessInfo::ShouldRun(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)a2 + 3) )
  {
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(this);
    return 1LL;
  }
  return result;
}
