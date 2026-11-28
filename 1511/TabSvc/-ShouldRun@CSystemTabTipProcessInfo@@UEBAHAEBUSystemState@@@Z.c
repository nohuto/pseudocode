/*
 * XREFs of ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180002A40
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSystemTabTipProcessInfo::ShouldRun(CSystemTabTipProcessInfo *this, const struct SystemState *a2)
{
  return CTabTipProcessInfo::_ShouldRun(this, a2);
}
