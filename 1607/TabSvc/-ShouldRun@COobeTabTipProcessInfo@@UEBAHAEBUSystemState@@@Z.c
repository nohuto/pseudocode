/*
 * XREFs of ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800029A0
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005730 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18000462C (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 */

__int64 __fastcall COobeTabTipProcessInfo::ShouldRun(COobeTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // r11d

  v2 = 0;
  if ( *((_DWORD *)a2 + 3) )
    return (unsigned int)CTabTipProcessInfo::_ShouldRun(this, a2) != 0;
  return v2;
}
