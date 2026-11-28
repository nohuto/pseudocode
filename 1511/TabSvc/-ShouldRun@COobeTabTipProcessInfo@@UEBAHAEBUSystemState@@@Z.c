/*
 * XREFs of ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180002A20
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18000469C (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 */

__int64 __fastcall COobeTabTipProcessInfo::ShouldRun(COobeTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *((_DWORD *)a2 + 3) )
    return (unsigned int)CTabTipProcessInfo::_ShouldRun(this, a2) != 0;
  return v2;
}
